/*
 * XREFs of BasepTpIoCleanupCallback @ 0x1800AFD90
 * Callers:
 *     <none>
 * Callees:
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 */

__int64 __fastcall BasepTpIoCleanupCallback(__int64 a1, __int64 a2)
{
  __int64 (__fastcall *v2)(_QWORD, __int64); // rbx
  __int64 result; // rax

  v2 = *(__int64 (__fastcall **)(_QWORD, __int64))(a1 + 16);
  if ( v2 )
    return v2(*(_QWORD *)(a1 + 24), a2);
  return result;
}
