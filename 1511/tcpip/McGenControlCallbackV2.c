/*
 * XREFs of McGenControlCallbackV2 @ 0x1C00A4AF0
 * Callers:
 *     <none>
 * Callees:
 *     IppInterfaceRundown @ 0x1C00A4C34 (IppInterfaceRundown.c)
 *     TcpConnectionRundown @ 0x1C00A4C9C (TcpConnectionRundown.c)
 *     CleanupFilterData @ 0x1C00A4D10 (CleanupFilterData.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     PrepareAndStoreFilterData @ 0x1C0113758 (PrepareAndStoreFilterData.c)
 *     RssRundown @ 0x1C0207C24 (RssRundown.c)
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
  unsigned __int8 v8; // cl
  __int64 v9; // rdx
  unsigned __int16 v10; // ax

  v7 = ControlCode;
  if ( !CallbackContext )
    return;
  if ( !ControlCode )
  {
    v10 = *((_WORD *)CallbackContext + 21);
    *((_DWORD *)CallbackContext + 9) = 0;
    *((_BYTE *)CallbackContext + 40) = 0;
    *((_QWORD *)CallbackContext + 2) = 0LL;
    *((_QWORD *)CallbackContext + 3) = 0LL;
    if ( v10 )
      memset(*((void **)CallbackContext + 6), 0, 4LL * ((v10 - 1) / 32 + 1));
LABEL_25:
    if ( !v7 )
    {
      CleanupFilterData(SourceId, *(_QWORD *)&ControlCode, Level, MatchAnyKeyword);
      return;
    }
    goto LABEL_10;
  }
  if ( ControlCode != 1 )
    goto LABEL_25;
  *((_QWORD *)CallbackContext + 2) = MatchAnyKeyword;
  MatchAnyKeyword = 0LL;
  *((_QWORD *)CallbackContext + 3) = MatchAllKeyword;
  *((_BYTE *)CallbackContext + 40) = Level;
  for ( *((_DWORD *)CallbackContext + 9) = 1;
        (unsigned int)MatchAnyKeyword < *((unsigned __int16 *)CallbackContext + 21);
        MatchAnyKeyword = (unsigned int)(MatchAnyKeyword + 1) )
  {
    v8 = *((_BYTE *)CallbackContext + 40);
    v9 = *(_QWORD *)(*((_QWORD *)CallbackContext + 7) + 8LL * (unsigned int)MatchAnyKeyword);
    if ( *(_BYTE *)((unsigned int)MatchAnyKeyword + *((_QWORD *)CallbackContext + 8)) > v8 && v8
      || v9
      && ((v9 & *((_QWORD *)CallbackContext + 2)) == 0
       || (v9 & *((_QWORD *)CallbackContext + 3)) != *((_QWORD *)CallbackContext + 3)) )
    {
      *(_QWORD *)&Level = *((_QWORD *)CallbackContext + 6);
      *(_QWORD *)&ControlCode = (unsigned int)~(1 << (MatchAnyKeyword & 0x1F));
      *(_DWORD *)(Level + 4 * ((unsigned __int64)(unsigned int)MatchAnyKeyword >> 5)) &= ControlCode;
    }
    else
    {
      *(_QWORD *)&Level = *((_QWORD *)CallbackContext + 6);
      *(_QWORD *)&ControlCode = (unsigned int)(1 << (MatchAnyKeyword & 0x1F));
      *(_DWORD *)(Level + 4 * ((unsigned __int64)(unsigned int)MatchAnyKeyword >> 5)) |= ControlCode;
    }
  }
LABEL_10:
  if ( v7 - 1 <= 1 && CallbackContext == &MICROSOFT_TCPIP_PROVIDER_Context )
  {
    if ( !_InterlockedExchange(&FilterLockInitialized, 1) )
    {
      KeInitializeSpinLock(&FilterLock);
      dword_1C01BEC38 = 0;
    }
    if ( FilterData )
      PrepareAndStoreFilterData(FilterData, *(_QWORD *)&ControlCode, Level, MatchAnyKeyword);
    else
      CleanupFilterData(0LL, *(_QWORD *)&ControlCode, Level, MatchAnyKeyword);
    TcpConnectionRundown();
    IppInterfaceRundown();
    RssRundown();
  }
}
