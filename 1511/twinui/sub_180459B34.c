/*
 * XREFs of sub_180459B34 @ 0x180459B34
 * Callers:
 *     sub_18045CB60 @ 0x18045CB60 (sub_18045CB60.c)
 *     sub_18045F1E8 @ 0x18045F1E8 (sub_18045F1E8.c)
 *     sub_18047AC90 @ 0x18047AC90 (sub_18047AC90.c)
 * Callees:
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_18024DB1C @ 0x18024DB1C (sub_18024DB1C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180459B34(void *a1, const WCHAR *a2, __int64 a3, _QWORD *a4)
{
  __int64 v6; // rcx
  __int64 v7; // rax
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rdi
  int v10; // ebx
  __int64 v11; // rdx
  void *v12; // rdi
  void *v13; // rax
  __int64 v15; // [rsp+20h] [rbp-38h]
  LPVOID pv; // [rsp+60h] [rbp+8h] BYREF

  pv = a1;
  *a4 = 0LL;
  v6 = -1LL;
  v7 = -1LL;
  do
    ++v7;
  while ( a2[v7] );
  v8 = v7 + 1;
  if ( !v8 )
    return (unsigned int)-2147024362;
  do
    ++v6;
  while ( *(_WORD *)(a3 + 2 * v6) );
  v9 = v6 + v8;
  if ( v6 + v8 >= v8 )
  {
    pv = 0LL;
    v10 = sub_1800B2050(v6, (__int64)a2, a2, v9, v15, &pv);
    if ( v10 < 0 )
    {
      v12 = pv;
    }
    else
    {
      v11 = v9;
      v12 = pv;
      v10 = sub_18024DB1C(pv, v11, a3);
      if ( v10 >= 0 )
      {
        v13 = v12;
        v12 = 0LL;
        pv = 0LL;
        *a4 = v13;
      }
    }
    pv = 0LL;
    CoTaskMemFree(v12);
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v10;
}
