/*
 * XREFs of EnableCallback @ 0x1C0005840
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall EnableCallback(LPCGUID SourceId, __int64 ControlCode, __int64 Level, ULONGLONG MatchAnyKeyword)
{
  if ( (_DWORD)ControlCode )
  {
    dword_1C004A6B8 = 1;
    if ( (MatchAnyKeyword & 4) != 0 && MatchAnyKeyword != -1LL )
      dword_1C004A6A8 = 1;
    sub_1C000587C(SourceId, ControlCode, Level);
  }
  else
  {
    dword_1C004A6B8 = 0;
    dword_1C004A6A8 = 0;
  }
}
