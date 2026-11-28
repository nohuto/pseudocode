/*
 * XREFs of sub_180427050 @ 0x180427050
 * Callers:
 *     <none>
 * Callees:
 *     sub_180426894 @ 0x180426894 (sub_180426894.c)
 */

__int64 __fastcall sub_180427050(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  _OWORD *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  unsigned int v10; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = CoTaskMemAlloc(0x140uLL);
  if ( v6 )
  {
    v10 = 3;
    *v6 = stru_1805EED80;
    v6[1] = *(_OWORD *)&dword_1805EF1E0;
    v6[2] = *(_OWORD *)&dword_1805EED50;
    sub_180426894(v7, &v10, (__int64)v6);
    *a2 = 20;
    *a3 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
