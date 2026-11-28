/*
 * XREFs of ?v_SendConsolidated@UAPViewWrapper@@EEAAXW4WINDOW_CONSOLIDATED_FLAGS@@@Z @ 0x180549550
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UAPViewWrapper::v_SendConsolidated(__int64 a1, unsigned int a2)
{
  __int64 result; // rax
  __int64 v3; // rdx

  result = a2;
  v3 = *(_QWORD *)(a1 + 160);
  if ( v3 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(*(_QWORD *)(a1 + 136) + 424LL) + 88LL))(
             *(_QWORD *)(*(_QWORD *)(a1 + 136) + 424LL),
             v3,
             result & 1);
  return result;
}
