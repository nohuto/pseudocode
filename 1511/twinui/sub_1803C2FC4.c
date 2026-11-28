/*
 * XREFs of sub_1803C2FC4 @ 0x1803C2FC4
 * Callers:
 *     sub_1803C3910 @ 0x1803C3910 (sub_1803C3910.c)
 * Callees:
 *     sub_1800B7950 @ 0x1800B7950 (sub_1800B7950.c)
 *     sub_1800B7AE8 @ 0x1800B7AE8 (sub_1800B7AE8.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_1803C2F28 @ 0x1803C2F28 (sub_1803C2F28.c)
 */

__int64 __fastcall sub_1803C2FC4(__int64 a1)
{
  int v1; // eax
  int v2; // r9d
  int v3; // edx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  int v7; // ebx
  __int64 v9[3]; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF

  v11 = 0LL;
  v1 = sub_1800B7950(&v11, (__int64)&dword_1805EF1F0, a1, 1);
  if ( v1 < 0 )
  {
    v2 = v1;
    v3 = 37;
LABEL_5:
    sub_180145174((int)retaddr, v3, (int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp", v2);
    return sub_1800D9E60(&v11);
  }
  sub_1800B7AE8(v9, &v11);
  v9[1] = (__int64)sub_1803C4680;
  v7 = sub_1803C2F28(v5, v4, v6, v9);
  sub_1800D9E60(v9);
  if ( v7 < 0 )
  {
    v2 = v7;
    v3 = 59;
    goto LABEL_5;
  }
  return sub_1800D9E60(&v11);
}
