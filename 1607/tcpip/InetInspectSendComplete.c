/*
 * XREFs of InetInspectSendComplete @ 0x1C0118A80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InetInspectSendComplete(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  if ( *(_DWORD *)(a2 + 108) == 2 )
  {
    *(_QWORD *)(*(_QWORD *)(a2 + 472) + 304LL) = *(_QWORD *)(a3 + 56);
    *(_WORD *)(a2 + 122) |= 0x400u;
  }
  else
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))a3)(*(_QWORD *)(a3 + 8), a4, *(_QWORD *)(a3 + 56));
  }
  return TcpDereferenceTcb(a2);
}
