/*
 * XREFs of McGenControlCallbackV2 @ 0x1C00B55A0
 * Callers:
 *     <none>
 * Callees:
 *     IppInterfaceRundown @ 0x1C00B56FC (IppInterfaceRundown.c)
 *     TcpConnectionRundown @ 0x1C00B5770 (TcpConnectionRundown.c)
 *     CleanupFilterData @ 0x1C00B57E4 (CleanupFilterData.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     PrepareAndStoreFilterData @ 0x1C011C218 (PrepareAndStoreFilterData.c)
 *     IppProtocolRouteRundown @ 0x1C016B76C (IppProtocolRouteRundown.c)
 *     RssRundown @ 0x1C0241ED4 (RssRundown.c)
 */

// local variable allocation has failed, the output may be wrong!
void __stdcall McGenControlCallbackV2(
        LPCGUID SourceId,
        ULONG ControlCode,
        UCHAR Level,
        ULONGLONG MatchAnyKeyword,
        ULONGLONG MatchAllKeyword,
        PEVENT_FILTER_DESCRIPTOR FilterData,
        PVOID CallbackContext)
{
  ULONG v7; // esi
  unsigned int v8; // r10d
  unsigned __int8 v9; // cl
  __int64 v10; // rdx
  unsigned __int16 v11; // ax

  v7 = ControlCode;
  if ( !CallbackContext )
    return;
  if ( !ControlCode )
  {
    v11 = *((_WORD *)CallbackContext + 21);
    *((_DWORD *)CallbackContext + 9) = 0;
    *((_BYTE *)CallbackContext + 40) = 0;
    *((_QWORD *)CallbackContext + 2) = 0LL;
    *((_QWORD *)CallbackContext + 3) = 0LL;
    if ( v11 )
      memset(*((void **)CallbackContext + 6), 0, 4LL * ((v11 - 1) / 32 + 1));
LABEL_26:
    if ( !v7 )
    {
      CleanupFilterData(SourceId, *(_QWORD *)&ControlCode, Level, MatchAnyKeyword);
      return;
    }
    goto LABEL_10;
  }
  if ( ControlCode != 1 )
    goto LABEL_26;
  v8 = 0;
  *((_QWORD *)CallbackContext + 3) = MatchAllKeyword;
  *((_BYTE *)CallbackContext + 40) = Level;
  *((_QWORD *)CallbackContext + 2) = MatchAnyKeyword;
  for ( *((_DWORD *)CallbackContext + 9) = 1; v8 < *((unsigned __int16 *)CallbackContext + 21); ++v8 )
  {
    v9 = *((_BYTE *)CallbackContext + 40);
    if ( *(_BYTE *)(v8 + *((_QWORD *)CallbackContext + 8)) > v9 && v9
      || (v10 = *(_QWORD *)(*((_QWORD *)CallbackContext + 7) + 8LL * v8)) != 0
      && ((v10 & *((_QWORD *)CallbackContext + 2)) == 0
       || (v10 & *((_QWORD *)CallbackContext + 3)) != *((_QWORD *)CallbackContext + 3)) )
    {
      *(_QWORD *)&Level = *((_QWORD *)CallbackContext + 6);
      MatchAnyKeyword = (unsigned __int64)v8 >> 5;
      *(_QWORD *)&ControlCode = (unsigned int)~(1 << (v8 & 0x1F));
      *(_DWORD *)(Level + 4 * MatchAnyKeyword) &= ControlCode;
    }
    else
    {
      *(_QWORD *)&Level = *((_QWORD *)CallbackContext + 6);
      MatchAnyKeyword = (unsigned __int64)v8 >> 5;
      *(_QWORD *)&ControlCode = (unsigned int)(1 << (v8 & 0x1F));
      *(_DWORD *)(Level + 4 * MatchAnyKeyword) |= ControlCode;
    }
  }
LABEL_10:
  if ( v7 - 1 <= 1 && CallbackContext == &MICROSOFT_TCPIP_PROVIDER_Context )
  {
    if ( !_InterlockedExchange(&FilterLockInitialized, 1) )
    {
      KeInitializeSpinLock(&FilterLock);
      dword_1C01F6EB8 = 0;
    }
    if ( FilterData )
      PrepareAndStoreFilterData();
    else
      CleanupFilterData(0LL, *(_QWORD *)&ControlCode, Level, MatchAnyKeyword);
    TcpConnectionRundown();
    IppInterfaceRundown();
    if ( _InterlockedExchangeAdd(&IpModuleStatus, 0) )
    {
      if ( (_BYTE)Ipv4Global )
        IppProtocolRouteRundown(&Ipv4Global);
      if ( (_BYTE)Ipv6Global )
        IppProtocolRouteRundown(&Ipv6Global);
    }
    RssRundown();
  }
}
