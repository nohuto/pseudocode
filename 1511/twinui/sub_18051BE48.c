/*
 * XREFs of sub_18051BE48 @ 0x18051BE48
 * Callers:
 *     sub_18051C330 @ 0x18051C330 (sub_18051C330.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D330C @ 0x1800D330C (sub_1800D330C.c)
 *     sub_18051BDA0 @ 0x18051BDA0 (sub_18051BDA0.c)
 */

__int64 __fastcall sub_18051BE48(int a1, int a2, _QWORD *a3, __int64 a4)
{
  __int64 v7; // rcx
  int v8; // edx
  int v9; // ebx
  __int64 v11; // [rsp+20h] [rbp-20h] BYREF
  _QWORD v12[3]; // [rsp+28h] [rbp-18h] BYREF
  int v13; // [rsp+60h] [rbp+20h] BYREF
  APTTYPE pAptType; // [rsp+70h] [rbp+30h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+78h] [rbp+38h] BYREF

  v13 = a1;
  *a3 = 0LL;
  if ( CoGetApartmentType(&pAptType, &pAptQualifier) < 0 || pAptType && pAptType != APTTYPE_MAINSTA )
    v8 = 32;
  else
    v8 = 64;
  v13 = 0;
  v11 = 0LL;
  v12[1] = &v11;
  v12[0] = a4;
  v12[2] = &v13;
  v9 = sub_18051BDA0(v7, v8 | 1u, a2, (__int64)v12);
  if ( v9 >= 0 )
  {
    v9 = v13;
    if ( v13 >= 0 )
      v9 = sub_1800D330C(&v11, (__int64)&stru_180625EC8, a3);
  }
  sub_180008184(&v11);
  return (unsigned int)v9;
}
