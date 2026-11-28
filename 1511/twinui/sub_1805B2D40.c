/*
 * XREFs of sub_1805B2D40 @ 0x1805B2D40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_BOOL8 __fastcall sub_1805B2D40(__int64 a1, __int64 a2)
{
  LOBYTE(a2) = (_DWORD)a2 != 0;
  return (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 48) + 512LL))(*(_QWORD *)(a1 + 48), a2) != 0;
}
