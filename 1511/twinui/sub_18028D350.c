/*
 * XREFs of sub_18028D350 @ 0x18028D350
 * Callers:
 *     sub_180160BD0 @ 0x180160BD0 (sub_180160BD0.c)
 * Callees:
 *     sub_18028D198 @ 0x18028D198 (sub_18028D198.c)
 */

__int64 __fastcall sub_18028D350(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  __int64 v6; // rcx
  LPVOID v7; // r8
  __int64 v8; // r8
  unsigned int v10; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v7 = CoTaskMemAlloc(0x90uLL);
  if ( v7 )
  {
    v10 = 0;
    sub_18028D198(v6, &v10, (__int64)v7);
    *a2 = 9;
    *a3 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
