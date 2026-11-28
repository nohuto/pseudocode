/*
 * XREFs of McGenControlCallbackV2 @ 0x1C00010B0
 * Callers:
 *     <none>
 * Callees:
 *     Etw_EnableCallback @ 0x1C0017530 (Etw_EnableCallback.c)
 *     memset @ 0x1C001A440 (memset.c)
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
  UCHAR v8; // r14
  unsigned int v11; // r10d
  unsigned __int8 v12; // cl
  __int64 v13; // rdx
  unsigned __int16 v14; // ax
  __int64 v15; // r8

  v8 = Level;
  if ( CallbackContext )
  {
    if ( ControlCode )
    {
      if ( ControlCode == 1 )
      {
        v11 = 0;
        *((_QWORD *)CallbackContext + 2) = MatchAnyKeyword;
        *((_BYTE *)CallbackContext + 40) = Level;
        *((_QWORD *)CallbackContext + 3) = MatchAllKeyword;
        for ( *((_DWORD *)CallbackContext + 9) = 1; v11 < *((unsigned __int16 *)CallbackContext + 21); ++v11 )
        {
          v12 = *((_BYTE *)CallbackContext + 40);
          v13 = *(_QWORD *)(*((_QWORD *)CallbackContext + 7) + 8LL * v11);
          if ( (*(_BYTE *)(v11 + *((_QWORD *)CallbackContext + 8)) <= v12 || !v12)
            && (!v13
             || (v13 & *((_QWORD *)CallbackContext + 2)) != 0
             && (v13 & *((_QWORD *)CallbackContext + 3)) == *((_QWORD *)CallbackContext + 3)) )
          {
            *(_QWORD *)&Level = *((_QWORD *)CallbackContext + 6);
            *(_DWORD *)(Level + 4 * ((unsigned __int64)v11 >> 5)) |= 1 << (v11 & 0x1F);
          }
          else
          {
            *(_QWORD *)&Level = *((_QWORD *)CallbackContext + 6);
            *(_DWORD *)(Level + 4 * ((unsigned __int64)v11 >> 5)) &= ~(1 << (v11 & 0x1F));
          }
        }
      }
    }
    else
    {
      v14 = *((_WORD *)CallbackContext + 21);
      *((_DWORD *)CallbackContext + 9) = 0;
      *((_BYTE *)CallbackContext + 40) = 0;
      *((_QWORD *)CallbackContext + 2) = 0LL;
      *((_QWORD *)CallbackContext + 3) = 0LL;
      if ( v14 )
        memset(*((void **)CallbackContext + 6), 0, 4LL * ((v14 - 1) / 32 + 1));
    }
    LOBYTE(v15) = v8;
    Etw_EnableCallback(SourceId, ControlCode, v15, MatchAnyKeyword, MatchAllKeyword, FilterData, CallbackContext);
  }
}
