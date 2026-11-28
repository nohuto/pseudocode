/*
 * XREFs of PerfpFreeMemory @ 0x1800649B0
 * Callers:
 *     <none>
 * Callees:
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 */

void __fastcall PerfpFreeMemory(_RTL_AVL_TABLE *a1, PVOID a2)
{
  (*((void (__fastcall **)(PVOID, _QWORD))a1->TableContext + 5))(a2, *((_QWORD *)a1->TableContext + 6));
}
