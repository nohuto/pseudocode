/*
 * XREFs of sub_180571D9C @ 0x180571D9C
 * Callers:
 *     sub_1804F7C34 @ 0x1804F7C34 (sub_1804F7C34.c)
 *     sub_1804F91D4 @ 0x1804F91D4 (sub_1804F91D4.c)
 *     sub_180592988 @ 0x180592988 (sub_180592988.c)
 *     sub_180592A90 @ 0x180592A90 (sub_180592A90.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180571D9C(HKEY a1, const WCHAR *a2, const WCHAR *a3, _QWORD *a4)
{
  int result; // eax
  bool v6; // sf
  DWORD v7[6]; // [rsp+40h] [rbp-18h] BYREF

  v7[0] = 8;
  result = RegGetValueW(a1, a2, a3, 8u, 0LL, a4, v7);
  v6 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v6 = result < 0;
  }
  if ( v6 )
    goto LABEL_7;
  if ( v7[0] != 8 )
    result = -2147467259;
  if ( result < 0 )
LABEL_7:
    *a4 = 0LL;
  return result;
}
