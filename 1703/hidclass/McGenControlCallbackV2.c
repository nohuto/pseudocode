/*
 * XREFs of McGenControlCallbackV2 @ 0x1C000F100
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C0008E80 (memset.c)
 *     HidpEtwRundown @ 0x1C00128D0 (HidpEtwRundown.c)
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
  ULONG v7; // ebx
  unsigned int v8; // r11d
  unsigned __int8 v9; // cl
  __int64 v10; // rdx
  unsigned __int16 v11; // ax

  v7 = ControlCode;
  if ( CallbackContext )
  {
    if ( ControlCode )
    {
      if ( ControlCode == 1 )
      {
        v8 = 0;
        *((_QWORD *)CallbackContext + 2) = MatchAnyKeyword;
        MatchAnyKeyword = 1LL;
        *((_QWORD *)CallbackContext + 3) = MatchAllKeyword;
        *((_BYTE *)CallbackContext + 40) = Level;
        for ( *((_DWORD *)CallbackContext + 9) = 1; v8 < *((unsigned __int16 *)CallbackContext + 21); ++v8 )
        {
          v9 = *((_BYTE *)CallbackContext + 40);
          v10 = *(_QWORD *)(*((_QWORD *)CallbackContext + 7) + 8LL * v8);
          if ( (*(_BYTE *)(v8 + *((_QWORD *)CallbackContext + 8)) <= v9 || !v9)
            && (!v10
             || (v10 & *((_QWORD *)CallbackContext + 2)) != 0
             && (v10 & *((_QWORD *)CallbackContext + 3)) == *((_QWORD *)CallbackContext + 3)) )
          {
            *(_QWORD *)&Level = *((_QWORD *)CallbackContext + 6);
            SourceId = (LPCGUID)(v8 & 0x1F);
            *(_QWORD *)&ControlCode = (unsigned int)(1 << (char)SourceId);
            *(_DWORD *)(Level + 4 * ((unsigned __int64)v8 >> 5)) |= ControlCode;
          }
          else
          {
            *(_QWORD *)&Level = *((_QWORD *)CallbackContext + 6);
            SourceId = (LPCGUID)(v8 & 0x1F);
            *(_QWORD *)&ControlCode = (unsigned int)~(1 << (char)SourceId);
            *(_DWORD *)(Level + 4 * ((unsigned __int64)v8 >> 5)) &= ControlCode;
          }
        }
LABEL_17:
        HidpEtwRundown(SourceId, *(_QWORD *)&ControlCode, Level, MatchAnyKeyword);
        return;
      }
    }
    else
    {
      v11 = *((_WORD *)CallbackContext + 21);
      *((_DWORD *)CallbackContext + 9) = 0;
      *((_BYTE *)CallbackContext + 40) = 0;
      *((_QWORD *)CallbackContext + 2) = 0LL;
      *((_QWORD *)CallbackContext + 3) = 0LL;
      if ( !v11 )
        return;
      memset(*((void **)CallbackContext + 6), 0, 4LL * ((v11 - 1) / 32 + 1));
    }
    if ( !v7 )
      return;
    goto LABEL_17;
  }
}
