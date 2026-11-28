/*
 * XREFs of PerfpFreeQuery @ 0x1800D2D3C
 * Callers:
 *     PerfpCloseCounterSet @ 0x180081A0C (PerfpCloseCounterSet.c)
 *     PerfpEndQuery @ 0x1800D2880 (PerfpEndQuery.c)
 *     PerfpGetOrCreateQuery @ 0x1800D2DE4 (PerfpGetOrCreateQuery.c)
 *     PerfpNotifyAndCollect @ 0x1800D3148 (PerfpNotifyAndCollect.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800894E0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PerfpFreeQuery(__int64 a1, __int64 a2)
{
  __int64 **v3; // rbx
  __int64 *v5; // rdi
  __int64 v6; // rax
  __int64 v7; // rcx

  v3 = (__int64 **)(a2 + 40);
  while ( *v3 != (__int64 *)v3 )
  {
    v5 = *v3;
    v6 = **v3;
    if ( (__int64 **)(*v3)[1] != v3 || *(__int64 **)(v6 + 8) != v5 )
      __fastfail(3u);
    *v3 = (__int64 *)v6;
    *(_QWORD *)(v6 + 8) = v3;
    v7 = v5[3];
    if ( v7 )
      (*(void (__fastcall **)(__int64, _QWORD))(a1 + 40))(v7, *(_QWORD *)(a1 + 48));
    (*(void (__fastcall **)(__int64 *, _QWORD))(a1 + 40))(v5, *(_QWORD *)(a1 + 48));
  }
  (*(void (__fastcall **)(_QWORD, _QWORD))(a1 + 40))(*(_QWORD *)(a2 + 16), *(_QWORD *)(a1 + 48));
  return (*(__int64 (__fastcall **)(__int64, _QWORD))(a1 + 40))(a2, *(_QWORD *)(a1 + 48));
}
