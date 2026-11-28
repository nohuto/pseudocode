/*
 * XREFs of StmpFreeChunks @ 0x18007569C
 * Callers:
 *     PerfpEnumerateInstances @ 0x180074B50 (PerfpEnumerateInstances.c)
 *     PerfpNotifyAndCollect @ 0x18007501C (PerfpNotifyAndCollect.c)
 *     StmCoalesceChunks @ 0x1800BEAD0 (StmCoalesceChunks.c)
 *     StmDeinitialize @ 0x1800BEBD0 (StmDeinitialize.c)
 * Callees:
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 */

void __fastcall StmpFreeChunks(__int64 a1)
{
  __int64 *v2; // rsi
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
