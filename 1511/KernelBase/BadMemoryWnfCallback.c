/*
 * XREFs of BadMemoryWnfCallback @ 0x1800C16C0
 * Callers:
 *     <none>
 * Callees:
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 */

__int64 __fastcall BadMemoryWnfCallback(
        WNF_STATE_NAME a1,
        __int64 a2,
        PWNF_TYPE_ID a3,
        void (__fastcall *a4)(_QWORD, __int64, PWNF_TYPE_ID))
{
  a4(a4, a2, a3);
  return 0LL;
}
