/*
 * XREFs of sub_180040FB8 @ 0x180040FB8
 * Callers:
 *     sub_180017290 @ 0x180017290 (sub_180017290.c)
 *     sub_180040F30 @ 0x180040F30 (sub_180040F30.c)
 * Callees:
 *     sub_1800DACF4 @ 0x1800DACF4 (sub_1800DACF4.c)
 *     sub_1800DB1CC @ 0x1800DB1CC (sub_1800DB1CC.c)
 */

char __fastcall sub_180040FB8(HWND a1)
{
  char v2; // bl
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  if ( IsWindow(a1)
    && (unsigned __int8)sub_1800DACF4(a1)
    && (unsigned __int8)sub_1800DB1CC(a1)
    && (!(unsigned int)GetWindowBand(a1, &v4) || v4 != 2 && v4 != 16) )
  {
    return 1;
  }
  return v2;
}
