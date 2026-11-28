/*
 * XREFs of sub_1800B34E8 @ 0x1800B34E8
 * Callers:
 *     sub_1800B333C @ 0x1800B333C (sub_1800B333C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D330C @ 0x1800D330C (sub_1800D330C.c)
 *     sub_1800E9440 @ 0x1800E9440 (sub_1800E9440.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1800B34E8(APTTYPE a1, int a2, _QWORD *a3, __int64 a4)
{
  int v6; // esi
  _OWORD *dwindex; // rdi
  int v8; // esi
  _OWORD *v9; // rax
  _OWORD *v10; // rbx
  int v11; // ebx
  __int128 v13; // [rsp+30h] [rbp-20h]
  APTTYPE pAptType; // [rsp+80h] [rbp+30h] BYREF
  int v15; // [rsp+88h] [rbp+38h] BYREF
  _OWORD *pAptQualifier; // [rsp+90h] [rbp+40h] BYREF
  __int64 v17; // [rsp+98h] [rbp+48h] BYREF

  v15 = a2;
  pAptType = a1;
  *a3 = 0LL;
  if ( CoGetApartmentType(&pAptType, (APTTYPEQUALIFIER *)&pAptQualifier) >= 0
    && (pAptType == APTTYPE_STA || pAptType == APTTYPE_MAINSTA) )
  {
    v6 = 64;
  }
  else
  {
    v6 = 32;
  }
  v15 = 0;
  v17 = 0LL;
  *((_QWORD *)&v13 + 1) = &v17;
  dwindex = 0LL;
  *(_QWORD *)&v13 = a4;
  v8 = v6 | 1;
  v9 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v10 = v9;
  if ( v9 )
  {
    sub_1800E9440(v9);
    dwindex = v10;
    v10[1] = v13;
    *(_QWORD *)v10 = off_1805EFC70;
    *((_QWORD *)v10 + 4) = &v15;
  }
  pAptQualifier = dwindex;
  v11 = sub_1800F16B0(1, v8, 0, 0, (DWORD)dwindex, APTTYPE_STA);
  sub_18013290C(&pAptQualifier);
  if ( v11 >= 0 )
  {
    v11 = v15;
    if ( v15 >= 0 )
      v11 = sub_1800D330C(&v17, &stru_1805EFC60, a3);
  }
  sub_180008184(&v17);
  return (unsigned int)v11;
}
