/*
 * XREFs of sub_180053A10 @ 0x180053A10
 * Callers:
 *     sub_1800539C0 @ 0x1800539C0 (sub_1800539C0.c)
 * Callees:
 *     sub_180053A94 @ 0x180053A94 (sub_180053A94.c)
 *     sub_1800B7950 @ 0x1800B7950 (sub_1800B7950.c)
 *     sub_1800B7AE8 @ 0x1800B7AE8 (sub_1800B7AE8.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 */

__int64 __fastcall sub_180053A10(__int64 a1)
{
  int v1; // eax
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  int v5; // ebx
  __int64 v7; // r9
  __int64 v8; // rdx
  _BYTE v9[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 (__fastcall *v10)(); // [rsp+28h] [rbp-10h]
  void *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v12; // [rsp+48h] [rbp+10h] BYREF

  v12 = 0LL;
  v1 = sub_1800B7950(&v12, &xmmword_1805EF1D0, a1, 1LL);
  if ( v1 < 0 )
  {
    v7 = (unsigned int)v1;
    v8 = 37LL;
LABEL_6:
    sub_180145174(retaddr, v8, "shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp", v7);
    return sub_1800D9E60(&v12);
  }
  sub_1800B7AE8(v9, &v12);
  v10 = sub_1803C35A0;
  v5 = sub_180053A94(v3, v2, v4, v9);
  sub_1800D9E60(v9);
  if ( v5 < 0 )
  {
    v7 = (unsigned int)v5;
    v8 = 59LL;
    goto LABEL_6;
  }
  return sub_1800D9E60(&v12);
}
