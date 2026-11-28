/*
 * XREFs of sub_1800E9230 @ 0x1800E9230
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804E454C @ 0x1804E454C (sub_1804E454C.c)
 */

__int64 __fastcall sub_1800E9230(__int64 *a1, __int64 a2)
{
  _QWORD *v2; // r14
  __int64 *v4; // rbx
  int v6; // eax
  unsigned int v7; // edi
  __int64 *v8; // r15
  __int64 *v9; // rdi
  __int64 v10; // rsi
  __int64 (__fastcall *v11)(__int64, __int64 *, __int64 *); // r14
  int v12; // eax
  int v14; // edx
  int v15; // r9d
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v2 = a1 + 61;
  v4 = a1 - 2;
  sub_1800FCF00(a1 + 61);
  v6 = (*(__int64 (__fastcall **)(__int64, const IID *, const IID *, _QWORD *))(*(_QWORD *)a2 + 24LL))(
         a2,
         &stru_1805F6B28,
         &stru_1805F6B28,
         v2);
  v7 = v6;
  if ( v6 < 0 )
  {
    v14 = 115;
LABEL_22:
    v15 = v6;
    goto LABEL_23;
  }
  if ( v4 )
    v8 = a1 + 9;
  else
    v8 = 0LL;
  v6 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, __int64))(*(_QWORD *)*v2 + 88LL))(*v2, v8, (__int64)a1 + 532);
  v7 = v6;
  if ( v6 < 0 )
  {
    v14 = 116;
    goto LABEL_22;
  }
  sub_1800CA7D0(a1 + 62);
  v6 = (*(__int64 (__fastcall **)(__int64, const GUID *, const GUID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         &stru_1805F5278,
         &stru_1805F5278,
         a1 + 62);
  v7 = v6;
  if ( v6 < 0 )
  {
    v14 = 118;
    goto LABEL_22;
  }
  if ( v4 )
    v9 = a1 + 8;
  else
    v9 = 0LL;
  v10 = a1[62];
  v11 = *(__int64 (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)v10 + 72LL);
  if ( (char *)v11 == (char *)sub_1801119B0 )
    v12 = sub_1801119B0(v10, v9, a1 + 67);
  else
    v12 = v11(v10, v9, a1 + 67);
  v7 = v12;
  if ( v12 < 0 )
  {
    v15 = v12;
    v14 = 119;
LABEL_23:
    sub_1800E45D0((int)retaddr, v14, (int)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp", v15);
    sub_1804E454C(v4);
    return v7;
  }
  sub_1800CA7D0(a1 + 58);
  v6 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         &guidService,
         &stru_1805F6B00,
         a1 + 58);
  v7 = v6;
  if ( v6 < 0 )
  {
    v14 = 121;
    goto LABEL_22;
  }
  return 0;
}
