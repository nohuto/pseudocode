/*
 * XREFs of PerfpFreeQuery @ 0x180075E18
 * Callers:
 *     PerfpCloseCounterSet @ 0x180073C14 (PerfpCloseCounterSet.c)
 *     PerfpEndQuery @ 0x180074AA0 (PerfpEndQuery.c)
 *     PerfpNotifyAndCollect @ 0x18007501C (PerfpNotifyAndCollect.c)
 *     PerfpGetOrCreateQuery @ 0x180075908 (PerfpGetOrCreateQuery.c)
 * Callees:
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 */

__int64 __fastcall PerfpFreeQuery(__int64 a1, __int64 a2)
{
  __int64 **v3; // rdi
  __int64 *v5; // rsi
  __int64 v6; // rax

  v3 = (__int64 **)(a2 + 40);
  while ( *v3 != (__int64 *)v3 )
  {
    v5 = *v3;
    v6 = **v3;
    if ( (__int64 **)(*v3)[1] != v3 || *(__int64 **)(v6 + 8) != v5 )
      __fastfail(3u);
    *v3 = (__int64 *)v6;
    *(_QWORD *)(v6 + 8) = v3;
    if ( v5[3] )
      (*(void (__fastcall **)(__int64, _QWORD))(a1 + 40))(v5[3], *(_QWORD *)(a1 + 48));
    (*(void (__fastcall **)(__int64 *, _QWORD))(a1 + 40))(v5, *(_QWORD *)(a1 + 48));
  }
  (*(void (__fastcall **)(_QWORD, _QWORD))(a1 + 40))(*(_QWORD *)(a2 + 16), *(_QWORD *)(a1 + 48));
  return (*(__int64 (__fastcall **)(__int64, _QWORD))(a1 + 40))(a2, *(_QWORD *)(a1 + 48));
}
