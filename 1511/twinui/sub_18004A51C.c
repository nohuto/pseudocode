/*
 * XREFs of sub_18004A51C @ 0x18004A51C
 * Callers:
 *     sub_180051CE8 @ 0x180051CE8 (sub_180051CE8.c)
 *     sub_180051DDC @ 0x180051DDC (sub_180051DDC.c)
 *     sub_180145A0C @ 0x180145A0C (sub_180145A0C.c)
 *     sub_18022B1FC @ 0x18022B1FC (sub_18022B1FC.c)
 *     sub_18022B694 @ 0x18022B694 (sub_18022B694.c)
 *     sub_1802512B4 @ 0x1802512B4 (sub_1802512B4.c)
 *     sub_18025138C @ 0x18025138C (sub_18025138C.c)
 *     sub_18025C8DC @ 0x18025C8DC (sub_18025C8DC.c)
 *     sub_1802CA758 @ 0x1802CA758 (sub_1802CA758.c)
 *     sub_1803C8870 @ 0x1803C8870 (sub_1803C8870.c)
 *     sub_18054FA2C @ 0x18054FA2C (sub_18054FA2C.c)
 *     sub_180571E00 @ 0x180571E00 (sub_180571E00.c)
 *     sub_180588170 @ 0x180588170 (sub_180588170.c)
 *     sub_180592A90 @ 0x180592A90 (sub_180592A90.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall sub_18004A51C(HKEY a1, const WCHAR *a2, const WCHAR *a3, DWORD a4, _WORD *a5, unsigned int a6)
{
  unsigned int v6; // ebx
  LSTATUS result; // eax

  v6 = a6;
  if ( a6 > 0x7FFFFFFF )
  {
    result = 534;
  }
  else
  {
    a6 *= 2;
    result = RegGetValueW(a1, a2, a3, a4, 0LL, a5, &a6);
  }
  if ( result )
  {
    if ( v6 )
      *a5 = 0;
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
