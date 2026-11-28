/*
 * XREFs of sub_1800B0730 @ 0x1800B0730
 * Callers:
 *     sub_1800B05D4 @ 0x1800B05D4 (sub_1800B05D4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B094C @ 0x1800B094C (sub_1800B094C.c)
 *     sub_1800D330C @ 0x1800D330C (sub_1800D330C.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800B0730(APTTYPE a1, int a2, _QWORD *a3, __int64 a4)
{
  int v6; // ebx
  _QWORD *v7; // rax
  int v8; // ebx
  _QWORD v10[4]; // [rsp+38h] [rbp-20h] BYREF
  APTTYPE pAptType; // [rsp+80h] [rbp+28h] BYREF
  int v12; // [rsp+88h] [rbp+30h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+90h] [rbp+38h] BYREF
  __int64 v14; // [rsp+98h] [rbp+40h] BYREF

  v12 = a2;
  pAptType = a1;
  *a3 = 0LL;
  if ( CoGetApartmentType(&pAptType, &pAptQualifier) >= 0 && (pAptType == APTTYPE_STA || pAptType == APTTYPE_MAINSTA) )
    v6 = 64;
  else
    v6 = 32;
  v12 = 0;
  v14 = 0LL;
  v10[0] = a4;
  v10[1] = &v14;
  v10[2] = &v12;
  v7 = (_QWORD *)sub_1800B094C(&pAptQualifier, v10);
  v8 = sub_1800F16B0(1, v6 | 1u, 0, 0, *v7, APTTYPE_STA);
  sub_18013290C(&pAptQualifier);
  if ( v8 >= 0 )
  {
    v8 = v12;
    if ( v12 >= 0 )
      v8 = sub_1800D330C(&v14, &stru_1805EFC60, a3);
  }
  sub_180008184(&v14);
  return (unsigned int)v8;
}
