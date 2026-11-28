/*
 * XREFs of StmAllocateFlat @ 0x180076E10
 * Callers:
 *     PerfpEnumerateInstances @ 0x1800761BC (PerfpEnumerateInstances.c)
 *     PerfpNotifyAndCollect @ 0x18007667C (PerfpNotifyAndCollect.c)
 * Callees:
 *     StmpCopyTo @ 0x180076E6C (StmpCopyTo.c)
 *     _guard_dispatch_icall_nop @ 0x18007D9E0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall StmAllocateFlat(_DWORD *a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rdi

  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(a2 + 32))(*(unsigned int *)(a2 + 28), *(_QWORD *)(a2 + 48));
  v5 = result;
  if ( result )
  {
    *a1 = *(_DWORD *)(a2 + 28);
    StmpCopyTo(a2, result);
    return v5;
  }
  return result;
}
