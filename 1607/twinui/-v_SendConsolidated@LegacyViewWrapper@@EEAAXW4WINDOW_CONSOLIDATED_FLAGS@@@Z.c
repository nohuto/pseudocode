/*
 * XREFs of ?v_SendConsolidated@LegacyViewWrapper@@EEAAXW4WINDOW_CONSOLIDATED_FLAGS@@@Z @ 0x1805493F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall LegacyViewWrapper::v_SendConsolidated(__int64 a1, int a2)
{
  __int64 v2; // r8
  __int64 v3; // rdx
  __int64 result; // rax

  v2 = a2;
  v3 = *(_QWORD *)(a1 + 216);
  if ( v3 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, _QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 136)
                                                                                              + 376LL)
                                                                                + 24LL))(
             *(_QWORD *)(*(_QWORD *)(a1 + 136) + 376LL),
             v3,
             2LL,
             v2,
             0LL);
  return result;
}
