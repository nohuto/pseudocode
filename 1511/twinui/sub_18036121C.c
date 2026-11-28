/*
 * XREFs of sub_18036121C @ 0x18036121C
 * Callers:
 *     sub_180362B04 @ 0x180362B04 (sub_180362B04.c)
 *     sub_180362C2C @ 0x180362C2C (sub_180362C2C.c)
 * Callees:
 *     sub_18004DE24 @ 0x18004DE24 (sub_18004DE24.c)
 *     sub_18036119C @ 0x18036119C (sub_18036119C.c)
 */

__int64 __fastcall sub_18036121C(__int64 a1)
{
  __int64 result; // rax
  LPVOID *v2; // rdi

  result = 0LL;
  v2 = (LPVOID *)(a1 + 232);
  if ( !*(_QWORD *)(a1 + 232) )
  {
    result = sub_18036119C(a1);
    if ( (int)result >= 0 )
      return sub_18004DE24(*(const WCHAR **)(a1 + 128), v2);
  }
  return result;
}
