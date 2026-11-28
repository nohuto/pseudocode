/*
 * XREFs of sub_180456760 @ 0x180456760
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18045FABC @ 0x18045FABC (sub_18045FABC.c)
 */

__int64 __fastcall sub_180456760(__int64 a1, __int64 a2)
{
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 344) + 12LL) & 0x10) != 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 216) + 32LL))(*(_QWORD *)(a1 + 216), a2);
  else
    return sub_18045FABC(a1 - 32, a2, 0LL);
}
