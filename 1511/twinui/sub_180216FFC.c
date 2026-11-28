/*
 * XREFs of sub_180216FFC @ 0x180216FFC
 * Callers:
 *     sub_180217F30 @ 0x180217F30 (sub_180217F30.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D330C @ 0x1800D330C (sub_1800D330C.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180216D0C @ 0x180216D0C (sub_180216D0C.c)
 */

__int64 __fastcall sub_180216FFC(APTTYPE a1, int a2, _QWORD *a3, __int64 a4)
{
  int v6; // esi
  int v7; // esi
  volatile signed __int32 **v8; // rax
  volatile signed __int32 *dwindex; // rbx
  __int64 v10; // r14
  int v11; // ebx
  volatile signed __int32 *v13; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v14[4]; // [rsp+38h] [rbp-20h] BYREF
  APTTYPE pAptType; // [rsp+90h] [rbp+38h] BYREF
  int v16; // [rsp+98h] [rbp+40h] BYREF
  __int64 pAptQualifier; // [rsp+A0h] [rbp+48h] BYREF
  __int64 v18; // [rsp+A8h] [rbp+50h] BYREF

  v16 = a2;
  pAptType = a1;
  *a3 = 0LL;
  if ( CoGetApartmentType(&pAptType, (APTTYPEQUALIFIER *)&pAptQualifier) < 0 || pAptType && pAptType != APTTYPE_MAINSTA )
    v6 = 32;
  else
    v6 = 64;
  v16 = 0;
  v18 = 0LL;
  v14[1] = &v18;
  v14[0] = a4;
  v14[2] = &v16;
  v7 = v6 | 1;
  v8 = (volatile signed __int32 **)sub_180216D0C(&pAptQualifier, (__int64)v14);
  dwindex = *v8;
  *v8 = 0LL;
  v10 = pAptQualifier;
  v13 = dwindex;
  if ( pAptQualifier )
  {
    pAptQualifier = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  v11 = sub_1800F16B0(1, v7, 0, 0, (__int64)dwindex, 0LL);
  sub_18013290C(&v13);
  if ( v11 >= 0 )
  {
    v11 = v16;
    if ( v16 >= 0 )
      v11 = sub_1800D330C(&v18, (__int64)&stru_1805EFC60, a3);
  }
  sub_180008184(&v18);
  return (unsigned int)v11;
}
