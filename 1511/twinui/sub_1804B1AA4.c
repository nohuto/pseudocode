/*
 * XREFs of sub_1804B1AA4 @ 0x1804B1AA4
 * Callers:
 *     sub_1804B16A0 @ 0x1804B16A0 (sub_1804B16A0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804B1D98 @ 0x1804B1D98 (sub_1804B1D98.c)
 */

__int64 __fastcall sub_1804B1AA4(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 result; // rax

  if ( *(_WORD *)(a2 + 32) == 36 )
  {
    if ( !*(_QWORD *)(a1 + 88) )
      return result;
    sub_1804B1D98();
    v4 = *(_QWORD *)(a1 + 88);
    goto LABEL_7;
  }
  if ( *(_WORD *)(a2 + 32) == 35 && *(_QWORD *)(a1 + 80) )
  {
    sub_1804B1D98();
    v4 = *(_QWORD *)(a1 + 80);
LABEL_7:
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 168LL))(v4);
    *(_BYTE *)(a2 + 8) = 1;
  }
  return result;
}
