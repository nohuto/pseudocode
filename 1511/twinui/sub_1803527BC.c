/*
 * XREFs of sub_1803527BC @ 0x1803527BC
 * Callers:
 *     sub_180352150 @ 0x180352150 (sub_180352150.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802C92F0 @ 0x1802C92F0 (sub_1802C92F0.c)
 *     sub_180321B08 @ 0x180321B08 (sub_180321B08.c)
 *     sub_18034E2E0 @ 0x18034E2E0 (sub_18034E2E0.c)
 */

__int64 __fastcall sub_1803527BC(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // rax
  int v7; // edi
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  v9 = 0LL;
  sub_180008184(&v9);
  v6 = sub_18034E2E0(*(_QWORD *)(a1 + 8));
  sub_180321B08(v6, &v9);
  v7 = -2147467259;
  if ( v9 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v9 + 40LL))(v9, a2, &v10);
    if ( v7 >= 0 )
      v7 = sub_1802C92F0(v10, (__int64)a3);
  }
  sub_180008184(&v9);
  return (unsigned int)v7;
}
