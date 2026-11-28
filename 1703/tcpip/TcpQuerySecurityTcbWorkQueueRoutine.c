/*
 * XREFs of TcpQuerySecurityTcbWorkQueueRoutine @ 0x1C011E3B0
 * Callers:
 *     TcpQuerySecurityTcb @ 0x1C011E310 (TcpQuerySecurityTcb.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C0001D20 (TcpDereferenceTcb.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

void __fastcall TcpQuerySecurityTcbWorkQueueRoutine(PVOID *P)
{
  PVOID *v2; // rbx
  _QWORD *v3; // rsi
  __int64 v4; // rcx

  do
  {
    v2 = P;
    P = (PVOID *)*P;
    v3 = v2[1];
    v4 = v3[80];
    if ( v4 )
    {
      ObReferenceSecurityDescriptor(v4, 1LL);
      *(_QWORD *)v2[4] = v3[80];
    }
    else
    {
      *(_QWORD *)v2[4] = 0LL;
    }
    ((void (__fastcall *)(PVOID, _QWORD, __int64))v2[2])(v2[3], 0LL, 8LL);
    TcpDereferenceTcb((__int64)v2[1]);
    ExFreePoolWithTag(v2, 0);
  }
  while ( P );
}
