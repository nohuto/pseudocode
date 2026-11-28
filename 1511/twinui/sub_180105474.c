/*
 * XREFs of sub_180105474 @ 0x180105474
 * Callers:
 *     sub_1801051F4 @ 0x1801051F4 (sub_1801051F4.c)
 * Callees:
 *     sub_1801054F4 @ 0x1801054F4 (sub_1801054F4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_180105474(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 *v4; // rsi
  __int64 v6; // rax

  v4 = *(__int64 **)(a1 + 8);
  v6 = *v4;
  if ( !*v4 )
    v6 = v4[1];
  if ( v6 )
    LODWORD(v6) = (*(__int64 (__fastcall **)(_QWORD))(a1 + 16))(*(_QWORD *)(a1 + 8));
  if ( (_DWORD)v6 )
    return (_DWORD)v6 == 1;
  LOBYTE(a4) = *(_BYTE *)(a1 + 41);
  LOBYTE(a3) = *(_BYTE *)(a1 + 40);
  return sub_1801054F4(*(_QWORD *)(a1 + 24), *(_QWORD *)(a1 + 32), a3, a4);
}
