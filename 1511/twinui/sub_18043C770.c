/*
 * XREFs of sub_18043C770 @ 0x18043C770
 * Callers:
 *     <none>
 * Callees:
 *     sub_180049F9C @ 0x180049F9C (sub_180049F9C.c)
 *     sub_180054D24 @ 0x180054D24 (sub_180054D24.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18043C010 @ 0x18043C010 (sub_18043C010.c)
 */

__int64 __fastcall sub_18043C770(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v5; // eax
  unsigned int v6; // edi
  int v7; // edx
  _QWORD *v9; // r14
  __int64 v10; // rbp
  int v11; // eax
  unsigned int v12; // ebx
  int v13; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *a4 = 0LL;
  v5 = sub_18043C010(a1, *(_QWORD *)(a1 + 240));
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 517;
LABEL_3:
    sub_1800E45D0((int)retaddr, v7, (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp", v5);
    return v6;
  }
  v9 = (_QWORD *)(a1 + 304);
  sub_180054D24((__int64 *)(a1 + 304));
  v5 = sub_180049F9C((_QWORD *)(a1 + 304));
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 518;
    goto LABEL_3;
  }
  if ( a1 == 40 )
    v10 = 0LL;
  else
    v10 = a1 + 40;
  v11 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v9 + 24LL))(
          *v9,
          a1 & -(__int64)(a1 != 40),
          v10);
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = 519;
LABEL_11:
    sub_1800E45D0(
      (int)retaddr,
      v13,
      (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      v11);
    return v12;
  }
  v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v9 + 40LL))(*v9, 0LL);
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = 520;
    goto LABEL_11;
  }
  return 0LL;
}
