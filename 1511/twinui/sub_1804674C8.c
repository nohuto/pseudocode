/*
 * XREFs of sub_1804674C8 @ 0x1804674C8
 * Callers:
 *     sub_180464CA0 @ 0x180464CA0 (sub_180464CA0.c)
 * Callees:
 *     sub_1800B1FF8 @ 0x1800B1FF8 (sub_1800B1FF8.c)
 *     sub_1800B79AC @ 0x1800B79AC (sub_1800B79AC.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     sub_180463110 @ 0x180463110 (sub_180463110.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804674C8(__int64 a1, __int64 a2, __int64 a3, LPVOID *a4)
{
  int v6; // eax
  __int64 v7; // rcx
  int v8; // r8d
  int v9; // ebx
  _QWORD v11[3]; // [rsp+28h] [rbp-18h] BYREF
  __int64 v12; // [rsp+68h] [rbp+28h] BYREF
  __int64 v13; // [rsp+70h] [rbp+30h] BYREF
  __int64 v14; // [rsp+78h] [rbp+38h] BYREF

  v13 = a3;
  v12 = a2;
  *a4 = 0LL;
  v6 = sub_1800B1FF8(1LL, (DWORD *)&v13);
  v8 = v13 | 0x40000000;
  LODWORD(v13) = v13 | 0x40000000;
  if ( v6 < 0 )
    v8 = _InterlockedIncrement(&dword_18075A1E4);
  LODWORD(v12) = 0;
  v14 = 0LL;
  v11[0] = a1;
  v11[1] = &v14;
  v11[2] = &v12;
  v9 = sub_180463110(v7, 33, v8, (__int64)v11);
  if ( v9 >= 0 )
  {
    v9 = v12;
    if ( (int)v12 >= 0 )
      v9 = sub_1800B79AC(&v14, &stru_1805EED80, a4, 0);
  }
  sub_1800D9E60(&v14);
  return (unsigned int)v9;
}
