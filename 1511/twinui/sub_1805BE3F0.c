/*
 * XREFs of sub_1805BE3F0 @ 0x1805BE3F0
 * Callers:
 *     sub_1805BDBF0 @ 0x1805BDBF0 (sub_1805BDBF0.c)
 * Callees:
 *     sub_1800E847C @ 0x1800E847C (sub_1800E847C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802F71C4 @ 0x1802F71C4 (sub_1802F71C4.c)
 *     sub_1803313DC @ 0x1803313DC (sub_1803313DC.c)
 *     sub_1805BD9FC @ 0x1805BD9FC (sub_1805BD9FC.c)
 *     sub_1805BDA50 @ 0x1805BDA50 (sub_1805BDA50.c)
 *     sub_1805BE3C0 @ 0x1805BE3C0 (sub_1805BE3C0.c)
 *     sub_1805BFAB8 @ 0x1805BFAB8 (sub_1805BFAB8.c)
 *     sub_1805C250C @ 0x1805C250C (sub_1805C250C.c)
 *     sub_1805C2D90 @ 0x1805C2D90 (sub_1805C2D90.c)
 *     sub_1805C83B0 @ 0x1805C83B0 (sub_1805C83B0.c)
 */

__int64 __fastcall sub_1805BE3F0(__int64 a1, unsigned int *a2)
{
  __int64 v2; // rdi
  __int64 v5; // rcx
  char v6; // r13
  bool v7; // r12
  __int64 v8; // rcx
  int v9; // ebx
  _QWORD *v10; // rdi
  __int64 v11; // rdx
  _QWORD *v13; // [rsp+70h] [rbp+40h] BYREF
  LPVOID pv; // [rsp+78h] [rbp+48h] BYREF
  __int64 v15; // [rsp+80h] [rbp+50h] BYREF

  v2 = *(_QWORD *)(a1 + 520);
  pv = 0LL;
  CoTaskMemFree(0LL);
  (*(void (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v2 + 32LL))(v2, *a2, &pv);
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E847C(v5, &stru_18065B340, (const wchar_t *)pv);
  v15 = *((_QWORD *)a2 + 1);
  v6 = 0;
  v7 = 0;
  v9 = sub_1805BFAB8(a1 + 64, &v15, &v13);
  if ( v9 < 0 )
  {
    v9 = sub_1805BD9FC((_QWORD *)a2 + 1, (__int64 *)&v13);
    if ( v9 >= 0 )
    {
      v10 = v13;
      v6 = 1;
      v9 = sub_1805C250C(a1, v13);
      v7 = v9 >= 0;
      goto LABEL_6;
    }
  }
  else
  {
    *(_BYTE *)(a1 + 28) = 1;
  }
  v10 = v13;
LABEL_6:
  v13 = 0LL;
  if ( v9 >= 0 )
  {
    v9 = sub_1805BDA50((__int64)a2, &v13);
    if ( v9 >= 0 )
    {
      v9 = sub_1803313DC(a1 + 40, v11, a2, &v13);
      if ( v9 >= 0 )
      {
        v9 = sub_1805C83B0(v10, v13);
        if ( v9 >= 0 )
          goto LABEL_17;
        sub_1802F71C4(a1 + 40, (__int64)a2);
      }
      operator delete(v13);
    }
  }
  if ( v6 )
  {
    if ( v7 )
      sub_1805C2D90(a1, v10);
    if ( v10 )
      sub_1805BE3C0(v10);
  }
LABEL_17:
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E847C(v8, &stru_180658F50, (const wchar_t *)pv);
  CoTaskMemFree(pv);
  return (unsigned int)v9;
}
