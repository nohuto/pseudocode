/*
 * XREFs of McGenControlCallbackV2 @ 0x1800A7DE0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

void __fastcall McGenControlCallbackV2(
        const _GUID *SourceId,
        unsigned int ControlCode,
        unsigned __int8 Level,
        unsigned __int64 MatchAnyKeyword,
        unsigned __int64 MatchAllKeyword,
        _EVENT_FILTER_DESCRIPTOR *FilterData,
        unsigned __int16 *CallbackContext)
{
  unsigned int v7; // r11d
  unsigned __int8 v8; // dl
  __int64 v9; // rcx

  if ( CallbackContext )
  {
    if ( ControlCode )
    {
      if ( ControlCode == 1 )
      {
        v7 = 0;
        *((_QWORD *)CallbackContext + 2) = MatchAnyKeyword;
        *((_DWORD *)CallbackContext + 9) = 1;
        *((_BYTE *)CallbackContext + 40) = Level;
        for ( *((_QWORD *)CallbackContext + 3) = MatchAllKeyword; v7 < CallbackContext[21]; ++v7 )
        {
          v8 = *((_BYTE *)CallbackContext + 40);
          v9 = *(_QWORD *)(*((_QWORD *)CallbackContext + 7) + 8LL * v7);
          if ( *(_BYTE *)(v7 + *((_QWORD *)CallbackContext + 8)) > v8 && v8
            || v9
            && ((v9 & *((_QWORD *)CallbackContext + 2)) == 0
             || (v9 & *((_QWORD *)CallbackContext + 3)) != *((_QWORD *)CallbackContext + 3)) )
          {
            *(_DWORD *)(*((_QWORD *)CallbackContext + 6) + 4 * ((unsigned __int64)v7 >> 5)) &= ~(1 << (v7 & 0x1F));
          }
          else
          {
            *(_DWORD *)(*((_QWORD *)CallbackContext + 6) + 4 * ((unsigned __int64)v7 >> 5)) |= 1 << (v7 & 0x1F);
          }
        }
      }
    }
    else
    {
      *((_DWORD *)CallbackContext + 9) = 0;
      *((_BYTE *)CallbackContext + 40) = 0;
      *((_QWORD *)CallbackContext + 2) = 0LL;
      *((_QWORD *)CallbackContext + 3) = 0LL;
      if ( CallbackContext[21] )
        memset_0(*((void **)CallbackContext + 6), 0, 4LL * ((CallbackContext[21] - 1) / 32 + 1));
    }
  }
}
