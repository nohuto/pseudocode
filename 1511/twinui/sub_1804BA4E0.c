/*
 * XREFs of sub_1804BA4E0 @ 0x1804BA4E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804BA42C @ 0x1804BA42C (sub_1804BA42C.c)
 */

__int64 __fastcall sub_1804BA4E0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  __int64 v6; // rcx
  LPVOID v7; // r8
  __int64 v8; // r8
  unsigned int v10; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v7 = CoTaskMemAlloc(0x70uLL);
  if ( v7 )
  {
    v10 = 0;
    sub_1804BA42C(v6, &v10, (__int64)v7);
    *a2 = 7;
    *a3 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
