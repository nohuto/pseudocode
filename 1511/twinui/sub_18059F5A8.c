/*
 * XREFs of sub_18059F5A8 @ 0x18059F5A8
 * Callers:
 *     sub_18059FC0C @ 0x18059FC0C (sub_18059FC0C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D330C @ 0x1800D330C (sub_1800D330C.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     sub_18059F544 @ 0x18059F544 (sub_18059F544.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18059F5A8(int a1, int a2, _QWORD *a3, __int64 a4)
{
  int v7; // ebx
  __int64 *v8; // rax
  int v9; // ebx
  __int64 v11[2]; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v12[4]; // [rsp+40h] [rbp-20h] BYREF
  int v13; // [rsp+90h] [rbp+30h] BYREF
  volatile signed __int32 *pAptType; // [rsp+A0h] [rbp+40h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+A8h] [rbp+48h] BYREF

  v13 = a1;
  v11[1] = -2LL;
  *a3 = 0LL;
  if ( CoGetApartmentType((APTTYPE *)&pAptType, &pAptQualifier) < 0 || (_DWORD)pAptType && (_DWORD)pAptType != 3 )
    v7 = 32;
  else
    v7 = 64;
  v13 = 0;
  v11[0] = 0LL;
  v12[0] = a4;
  v12[1] = v11;
  v12[2] = &v13;
  v8 = sub_18059F544(&pAptType, (__int64)v12);
  v9 = sub_1800F16B0(1, v7 | 1u, a2, 0, *v8, 0LL);
  sub_18013290C(&pAptType);
  if ( v9 >= 0 )
  {
    v9 = v13;
    if ( v13 >= 0 )
      v9 = sub_1800D330C(v11, (__int64)&stru_180626C78, a3);
  }
  sub_180008184(v11);
  return (unsigned int)v9;
}
