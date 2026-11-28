/*
 * XREFs of StmpFreeChunks @ 0x1800D1F14
 * Callers:
 *     StmCoalesceChunks @ 0x1800D1B90 (StmCoalesceChunks.c)
 *     StmDeinitialize @ 0x1800D1C80 (StmDeinitialize.c)
 *     PerfpEnumerateInstances @ 0x1800D29B8 (PerfpEnumerateInstances.c)
 *     PerfpNotifyAndCollect @ 0x1800D3148 (PerfpNotifyAndCollect.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800894E0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall StmpFreeChunks(__int64 a1)
{
  __int64 *v2; // rcx
  __int64 v3; // rax

  while ( 1 )
  {
    v2 = *(__int64 **)a1;
    if ( *(_QWORD *)a1 == a1 )
      break;
    v3 = *v2;
    if ( v2[1] != a1 || *(__int64 **)(v3 + 8) != v2 )
      __fastfail(3u);
    *(_QWORD *)a1 = v3;
    *(_QWORD *)(v3 + 8) = a1;
    (*(void (__fastcall **)(__int64 *, _QWORD))(a1 + 40))(v2, *(_QWORD *)(a1 + 48));
  }
}
