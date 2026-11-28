/*
 * XREFs of sub_180285960 @ 0x180285960
 * Callers:
 *     sub_180286980 @ 0x180286980 (sub_180286980.c)
 * Callees:
 *     sub_180039AC4 @ 0x180039AC4 (sub_180039AC4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_180285254 @ 0x180285254 (sub_180285254.c)
 *     sub_180285F70 @ 0x180285F70 (sub_180285F70.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180285960(__int64 a1, unsigned int a2)
{
  HFONT v4; // rax
  HGDIOBJ v6; // [rsp+38h] [rbp-39h] BYREF
  HGDIOBJ ho[3]; // [rsp+40h] [rbp-31h] BYREF
  LOGFONTW lf; // [rsp+58h] [rbp-19h] BYREF

  ho[1] = (HGDIOBJ)-2LL;
  memset(&lf, 0, sizeof(lf));
  if ( !(unsigned __int8)sub_180285F70(&lf, a2) )
    return 2147500037LL;
  v6 = 0LL;
  v4 = CreateFontIndirectW(&lf);
  sub_180039AC4(&v6, v4);
  if ( !v6 )
    return 2147500037LL;
  ho[0] = *(HGDIOBJ *)(a1 + 96);
  *(_QWORD *)(a1 + 96) = 0LL;
  sub_180285254((void **)(a1 + 96), &v6);
  sub_180285254(&v6, ho);
  if ( ho[0] )
    DeleteObject(ho[0]);
  if ( v6 )
    DeleteObject(v6);
  return 0LL;
}
