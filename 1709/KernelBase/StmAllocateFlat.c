/*
 * XREFs of StmAllocateFlat @ 0x1800DAEC0
 * Callers:
 *     PerfpEnumerateInstances @ 0x1800DBF80 (PerfpEnumerateInstances.c)
 *     PerfpNotifyAndCollect @ 0x1800DC718 (PerfpNotifyAndCollect.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180087DC0 (_guard_dispatch_icall_nop.c)
 *     StmpCopyTo @ 0x1800DB258 (StmpCopyTo.c)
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
