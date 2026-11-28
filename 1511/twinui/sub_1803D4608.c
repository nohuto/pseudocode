/*
 * XREFs of sub_1803D4608 @ 0x1803D4608
 * Callers:
 *     sub_1803DC48C @ 0x1803DC48C (sub_1803DC48C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D330C @ 0x1800D330C (sub_1800D330C.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     sub_1803D424C @ 0x1803D424C (sub_1803D424C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803D4608(APTTYPE a1, int a2, _QWORD *a3, __int64 a4)
{
  int v6; // ebx
  __int64 *v7; // rax
  int v8; // ebx
  _QWORD v10[4]; // [rsp+38h] [rbp-20h] BYREF
  APTTYPE pAptType; // [rsp+80h] [rbp+28h] BYREF
  int v12; // [rsp+88h] [rbp+30h] BYREF
  volatile signed __int32 *pAptQualifier; // [rsp+90h] [rbp+38h] BYREF
  __int64 v14; // [rsp+98h] [rbp+40h] BYREF

  v12 = a2;
  pAptType = a1;
  *a3 = 0LL;
  if ( CoGetApartmentType(&pAptType, (APTTYPEQUALIFIER *)&pAptQualifier) < 0 || pAptType && pAptType != APTTYPE_MAINSTA )
    v6 = 32;
  else
    v6 = 64;
  v12 = 0;
  v14 = 0LL;
  v10[0] = a4;
  v10[1] = &v14;
  v10[2] = &v12;
  v7 = sub_1803D424C(&pAptQualifier, (__int64)v10);
  v8 = sub_1800F16B0(1, v6 | 1u, 0, 0, *v7, 0LL);
  sub_18013290C(&pAptQualifier);
  if ( v8 >= 0 )
  {
    v8 = v12;
    if ( v12 >= 0 )
      v8 = sub_1800D330C(&v14, (__int64)&stru_180622590, a3);
  }
  sub_180008184(&v14);
  return (unsigned int)v8;
}
