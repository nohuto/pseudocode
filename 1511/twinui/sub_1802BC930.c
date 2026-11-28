/*
 * XREFs of sub_1802BC930 @ 0x1802BC930
 * Callers:
 *     <none>
 * Callees:
 *     sub_180030648 @ 0x180030648 (sub_180030648.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802BBADC @ 0x1802BBADC (sub_1802BBADC.c)
 *     sub_1802BCA50 @ 0x1802BCA50 (sub_1802BCA50.c)
 */

__int64 __fastcall sub_1802BC930(__int64 a1, char a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 (__fastcall ***v6)(_QWORD, void *, __int64 *); // rbx
  int v7; // esi
  __int64 v8; // rdx
  int v9; // r9d
  int v10; // edx
  int v11; // eax
  __int64 (__fastcall ***v13)(_QWORD, void *, __int64 *); // [rsp+20h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v15; // [rsp+60h] [rbp+18h] BYREF
  __int64 v16; // [rsp+68h] [rbp+20h] BYREF

  v15 = 0LL;
  sub_180030648(&v15);
  v16 = 0LL;
  v15 = 0LL;
  sub_1802BBADC(&v13, v4, v5, &v16);
  v6 = v13;
  if ( !v13 )
  {
    v7 = -2147024882;
LABEL_4:
    v9 = v7;
    v10 = 128;
LABEL_7:
    sub_1800E45D0((int)retaddr, v10, (int)"shell\\twinui\\jointresize\\lib\\ghostdivider.cpp", v9);
    goto LABEL_11;
  }
  v7 = (**v13)(v13, &unk_1805F9A30, &v15);
  ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(*v6)[2])(v6);
  if ( v7 < 0 )
    goto LABEL_4;
  v11 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(**(_QWORD **)(a1 + 56) + 32LL))(
          *(_QWORD *)(a1 + 56),
          v8,
          4 * (a2 & 1u),
          v15);
  v7 = v11;
  if ( v11 < 0 )
  {
    v9 = v11;
    v10 = 131;
    goto LABEL_7;
  }
  if ( (a2 & 2) != 0 )
    sub_1802BCA50(a1);
  v7 = 0;
LABEL_11:
  sub_180030648(&v15);
  return (unsigned int)v7;
}
