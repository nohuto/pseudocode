/*
 * XREFs of sub_1801EEF60 @ 0x1801EEF60
 * Callers:
 *     sub_1801EF690 @ 0x1801EF690 (sub_1801EF690.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D330C @ 0x1800D330C (sub_1800D330C.c)
 *     sub_1801EEDF8 @ 0x1801EEDF8 (sub_1801EEDF8.c)
 */

__int64 __fastcall sub_1801EEF60(int a1, int a2, _QWORD *a3, __int64 a4)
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
  v9 = sub_1801EEDF8(v7, v8 | 1u, a2, (__int64)v12);
  if ( v9 >= 0 )
  {
    v9 = v13;
    if ( v13 >= 0 )
      v9 = sub_1800D330C(&v11, (__int64)&stru_18061FB68, a3);
  }
  sub_180008184(&v11);
  return (unsigned int)v9;
}
