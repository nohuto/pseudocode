/*
 * XREFs of TcpInspectCompleteTcbSend @ 0x1C0119E84
 * Callers:
 *     InetInspectSendComplete @ 0x1C0116FD0 (InetInspectSendComplete.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C0001D20 (TcpDereferenceTcb.c)
 *     Template_pzqq @ 0x1C00C0824 (Template_pzqq.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TcpInspectCompleteTcbSend(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v5; // rbx
  unsigned __int128 v7; // [rsp+40h] [rbp-38h] BYREF

  v5 = a1;
  if ( *(_DWORD *)(a1 + 108) == 2 )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 504) + 304LL) = *(_QWORD *)(a2 + 56);
    *(_WORD *)(a1 + 122) |= 0x800u;
  }
  else
  {
    if ( dword_1C01DE0A4 == 1 )
    {
      if ( !TcpipTraceFiltersExist || (a1 = 512LL, (*(_WORD *)(v5 + 610) & 0x200) != 0) )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
        {
          v7 = (unsigned __int64)v5;
          Template_pzqq(a1, &TCP_SEND_COMPLETE, (const GUID *)&v7, v5, L"inspect", *(_DWORD *)(a2 + 56), 0);
        }
      }
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))a2)(*(_QWORD *)(a2 + 8), a3, *(_QWORD *)(a2 + 56));
  }
  return TcpDereferenceTcb(v5);
}
