/*
 * XREFs of sub_1802EFD00 @ 0x1802EFD00
 * Callers:
 *     sub_1802F5D20 @ 0x1802F5D20 (sub_1802F5D20.c)
 *     sub_1802F5F90 @ 0x1802F5F90 (sub_1802F5F90.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180050F78 @ 0x180050F78 (sub_180050F78.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EE950 @ 0x1802EE950 (sub_1802EE950.c)
 *     sub_1802F726C @ 0x1802F726C (sub_1802F726C.c)
 *     sub_1802FA058 @ 0x1802FA058 (sub_1802FA058.c)
 */

__int64 __fastcall sub_1802EFD00(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 v5; // rcx
  __int64 v6; // rcx
  int v7; // eax
  __int128 v9; // [rsp+30h] [rbp-40h] BYREF
  __int64 v10; // [rsp+40h] [rbp-30h]
  int v11; // [rsp+48h] [rbp-28h]
  int v12; // [rsp+4Ch] [rbp-24h]
  int v13; // [rsp+50h] [rbp-20h]
  int v14; // [rsp+54h] [rbp-1Ch]
  int v15; // [rsp+58h] [rbp-18h]
  int v16; // [rsp+5Ch] [rbp-14h]
  __int64 v17; // [rsp+60h] [rbp-10h]
  unsigned int v18; // [rsp+A0h] [rbp+30h] BYREF
  __int64 v19; // [rsp+B0h] [rbp+40h] BYREF
  LPVOID pv; // [rsp+B8h] [rbp+48h] BYREF

  v2 = 0;
  if ( *(_QWORD *)(a1 + 56) )
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    v2 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a2 + 24LL))(a2, &pv);
    if ( v2 < 0 )
      goto LABEL_13;
    v2 = (*(__int64 (__fastcall **)(_QWORD, LPVOID, unsigned int *))(**(_QWORD **)(a1 + 88) + 24LL))(
           *(_QWORD *)(a1 + 88),
           pv,
           &v18);
    if ( v2 < 0 )
      goto LABEL_13;
    LODWORD(v9) = 0;
    *((_QWORD *)&v9 + 1) = 0LL;
    v10 = 0LL;
    v11 = 0;
    v15 = 0;
    v17 = 0LL;
    v13 = -1;
    v14 = -1;
    v12 = 1;
    v16 = 1;
    if ( sub_1802EE950(a1 + 144, v18, 0LL, 0LL, &v9) < 0 )
    {
      v6 = *(_QWORD *)(a1 + 96);
      if ( *(_BYTE *)(v6 + 48) )
      {
        LODWORD(v19) = v18;
        v7 = sub_1802F726C(v6 + 56, &v19, &v9);
      }
      else
      {
        v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int128 *))(**(_QWORD **)(a1 + 72) + 56LL))(
               *(_QWORD *)(a1 + 72),
               v18,
               &v9);
      }
      v2 = v7;
    }
    if ( v2 < 0 )
      goto LABEL_13;
    v19 = 0LL;
    sub_180008184(&v19);
    v2 = sub_1802FA058(&v9, a2, *(_QWORD *)(a1 + 88), &v19);
    if ( v2 >= 0 )
      v2 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 56) + 32LL))(*(_QWORD *)(a1 + 56), v19);
    sub_180008184(&v19);
    if ( v2 < 0 )
    {
LABEL_13:
      if ( (qword_18075F640 & 0x4000) != 0 )
        sub_180050F78(v5, &stru_180659BA0, (const wchar_t *)pv, v2);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v2;
}
