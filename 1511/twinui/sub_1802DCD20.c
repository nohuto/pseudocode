/*
 * XREFs of sub_1802DCD20 @ 0x1802DCD20
 * Callers:
 *     sub_1802DDE60 @ 0x1802DDE60 (sub_1802DDE60.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EA01C @ 0x1801EA01C (sub_1801EA01C.c)
 */

__int64 __fastcall sub_1802DCD20(__int64 a1, _QWORD *a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v5 = 0LL;
  v3 = sub_1801EA01C((_QWORD *)(a1 + 208), &v5);
  if ( v3 >= 0 )
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v5 + 24LL))(v5, a2);
  sub_180008184(&v5);
  return (unsigned int)v3;
}
