/*
 * XREFs of sub_1803DE5D0 @ 0x1803DE5D0
 * Callers:
 *     sub_1803D6468 @ 0x1803D6468 (sub_1803D6468.c)
 *     sub_1803D8128 @ 0x1803D8128 (sub_1803D8128.c)
 * Callees:
 *     sub_1803D725C @ 0x1803D725C (sub_1803D725C.c)
 */

void __fastcall sub_1803DE5D0(_TP_WORK **a1, _TP_WORK *a2)
{
  _TP_WORK *v2; // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    sub_1803D725C(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
