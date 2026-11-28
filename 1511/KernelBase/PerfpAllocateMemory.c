/*
 * XREFs of PerfpAllocateMemory @ 0x180065110
 * Callers:
 *     <none>
 * Callees:
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 */

__int64 __fastcall PerfpAllocateMemory(_RTL_AVL_TABLE *a1, unsigned int a2)
{
  return (*((__int64 (__fastcall **)(_QWORD, _QWORD))a1->TableContext + 4))(a2, *((_QWORD *)a1->TableContext + 6));
}
