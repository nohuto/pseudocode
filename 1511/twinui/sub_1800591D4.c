/*
 * XREFs of sub_1800591D4 @ 0x1800591D4
 * Callers:
 *     sub_180059350 @ 0x180059350 (sub_180059350.c)
 * Callees:
 *     sub_1800555A4 @ 0x1800555A4 (sub_1800555A4.c)
 *     sub_180055DC4 @ 0x180055DC4 (sub_180055DC4.c)
 *     sub_180058C04 @ 0x180058C04 (sub_180058C04.c)
 *     sub_180059298 @ 0x180059298 (sub_180059298.c)
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 *     sub_180214728 @ 0x180214728 (sub_180214728.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800591D4(__int64 a1)
{
  IUnknown **v2; // rdi
  char v3; // si
  int v4; // ebx
  IUnknown *v5; // rcx
  __int64 result; // rax
  __int64 v7; // rdx
  __int64 v8; // [rsp+28h] [rbp-18h] BYREF
  __int64 v9; // [rsp+30h] [rbp-10h]
  void *retaddr; // [rsp+58h] [rbp+18h]
  int v11; // [rsp+60h] [rbp+20h] BYREF
  IUnknown *pUnk; // [rsp+68h] [rbp+28h] BYREF
  __int64 v13; // [rsp+70h] [rbp+30h] BYREF

  sub_180058C04(&v8, *(__int64 **)a1);
  v2 = **(IUnknown ****)(a1 + 32);
  v3 = **(_BYTE **)(a1 + 24);
  v11 = **(_DWORD **)(a1 + 16);
  v13 = **(_QWORD **)(a1 + 8);
  *v2 = 0LL;
  sub_180059298(&pUnk, &v13, &v11, &v8, -2LL);
  if ( pUnk )
  {
    v4 = sub_180055DC4(pUnk, v3);
    if ( v4 >= 0 )
    {
      v5 = pUnk;
      pUnk = 0LL;
      *v2 = v5;
    }
  }
  else
  {
    v4 = -2147024882;
  }
  result = sub_1800555A4((__int64 *)&pUnk);
  if ( v4 < 0 )
  {
    sub_180214728(retaddr, 383LL, "shell\\twinui\\splashscreen\\splashscreendui.cpp", (unsigned int)v4);
    JUMPOUT(0x1801CF2A8LL);
  }
  if ( v9 )
    return sub_18011F294(v9, v7);
  return result;
}
