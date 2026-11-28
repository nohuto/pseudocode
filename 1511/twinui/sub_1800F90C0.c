/*
 * XREFs of sub_1800F90C0 @ 0x1800F90C0
 * Callers:
 *     sub_1800F46EC @ 0x1800F46EC (sub_1800F46EC.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800F47A0 @ 0x1800F47A0 (sub_1800F47A0.c)
 *     sub_1800F5D7C @ 0x1800F5D7C (sub_1800F5D7C.c)
 *     sub_1800FA340 @ 0x1800FA340 (sub_1800FA340.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801DEE88 @ 0x1801DEE88 (sub_1801DEE88.c)
 */

__int64 __fastcall sub_1800F90C0(int a1, __int64 a2, volatile signed __int32 **a3)
{
  volatile signed __int32 *v5; // rbx
  void *v6; // rax
  _DWORD *v7; // rcx
  _DWORD *v8; // rcx
  _DWORD *v9; // r9
  _DWORD *v10; // rcx
  volatile signed __int32 *v11; // r8
  int v12; // ebp
  volatile signed __int32 *v14; // r8
  __int64 v15; // r9

  *a3 = 0LL;
  v5 = 0LL;
  v6 = operator new(0xC8uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( !v6 || (v5 = (volatile signed __int32 *)sub_1800F5D7C((__int64)v6, a1)) == 0LL )
  {
    v12 = -2147024882;
    goto LABEL_8;
  }
  sub_1800FA340();
  *a3 = 0LL;
  if ( sub_180095C50(dword_1805F6BD8, &iid) )
  {
    *a3 = v5;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
    v12 = 0;
    goto LABEL_8;
  }
  if ( sub_180095C50(v7, &dword_1805EED50) )
  {
    *a3 = v5;
LABEL_13:
    v12 = 0;
    goto LABEL_16;
  }
  if ( sub_180095C50(v8, v9) )
  {
    *a3 = v11;
    v12 = 0;
LABEL_7:
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)*a3 + 8LL))(*a3);
    goto LABEL_8;
  }
  if ( sub_180095C50(v10, &dword_180621070) )
  {
    *a3 = v14;
    goto LABEL_13;
  }
  v12 = sub_1801DEE88(v14 + 2, v15, a3);
LABEL_16:
  if ( v12 >= 0 )
    goto LABEL_7;
LABEL_8:
  if ( v5 )
    sub_1800F47A0(v5);
  return (unsigned int)v12;
}
