/*
 * XREFs of ?GetCategory@CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEBA?AW4TriggerCategory@@XZ @ 0x180009070
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

char __fastcall Microsoft::Diagnostics::CAsimovSyntheticEvent::GetCategory(__int64 a1)
{
  __int64 v1; // rax

  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 144LL))(a1);
  if ( (v1 & 0x800000000000LL) != 0 )
    return 3;
  if ( (v1 & 0x400000000000LL) != 0 )
    return 2;
  return (v1 & 0x200000000000LL) != 0;
}
