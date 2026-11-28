/*
 * XREFs of PerfpFreeQuery @ 0x1800DC304
 * Callers:
 *     PerfpCloseCounterSet @ 0x18007F47C (PerfpCloseCounterSet.c)
 *     PerfpEndQuery @ 0x1800DBE48 (PerfpEndQuery.c)
 *     PerfpGetOrCreateQuery @ 0x1800DC3AC (PerfpGetOrCreateQuery.c)
 *     PerfpNotifyAndCollect @ 0x1800DC718 (PerfpNotifyAndCollect.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180087DC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PerfpFreeQuery(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  _QWORD *v5; // rdi
  __int64 v6; // rax
  __int64 v7; // rcx

  v3 = a2 + 40;
  while ( *(_QWORD *)v3 != v3 )
  {
    v5 = *(_QWORD **)v3;
    if ( *(_QWORD *)(*(_QWORD *)v3 + 8LL) != v3 || (v6 = *v5, *(_QWORD **)(*v5 + 8LL) != v5) )
      __fastfail(3u);
    *(_QWORD *)v3 = v6;
    *(_QWORD *)(v6 + 8) = v3;
    v7 = v5[3];
    if ( v7 )
      (*(void (__fastcall **)(__int64, _QWORD))(a1 + 40))(v7, *(_QWORD *)(a1 + 48));
    (*(void (__fastcall **)(_QWORD *, _QWORD))(a1 + 40))(v5, *(_QWORD *)(a1 + 48));
  }
  (*(void (__fastcall **)(_QWORD, _QWORD))(a1 + 40))(*(_QWORD *)(a2 + 16), *(_QWORD *)(a1 + 48));
  return (*(__int64 (__fastcall **)(__int64, _QWORD))(a1 + 40))(a2, *(_QWORD *)(a1 + 48));
}
