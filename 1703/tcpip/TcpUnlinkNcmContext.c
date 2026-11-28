/*
 * XREFs of TcpUnlinkNcmContext @ 0x1C00AE690
 * Callers:
 *     <none>
 * Callees:
 *     TcpDereferenceTcb @ 0x1C0001D20 (TcpDereferenceTcb.c)
 *     _InetDereferenceAf @ 0x1C003C854 (_InetDereferenceAf.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     Template_ppqqqqq @ 0x1C012196C (Template_ppqqqqq.c)
 */

__int64 __fastcall TcpUnlinkNcmContext(__int64 a1, __int64 a2)
{
  char v3; // bl
  __int64 v4; // rdi
  __int64 v6; // rbx
  _QWORD v7[5]; // [rsp+50h] [rbp-48h] BYREF
  _QWORD v8[2]; // [rsp+78h] [rbp-20h] BYREF

  v3 = *(_BYTE *)(a2 + 32);
  v4 = a1;
  if ( dword_1C01DE0A4 == 1 )
  {
    if ( !TcpipTraceFiltersExist || (LODWORD(a1) = 512, (*(_WORD *)(v4 + 610) & 0x200) != 0) )
    {
      if ( (dword_1C01E4FD4 & 0x8000000) != 0 )
      {
        v8[0] = v4;
        v8[1] = 0LL;
        Template_ppqqqqq(
          a1,
          (unsigned int)&TCP_UNLINK_NOTIFICATION_CHANNEL,
          (unsigned int)v8,
          v4,
          0,
          *(_DWORD *)(v4 + 108),
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( (v3 & 4) != 0 )
  {
    v6 = *(_QWORD *)(a2 + 96);
    memset(&v7[1], 0, 0x20uLL);
    v7[0] = *(_QWORD *)(v6 + 40);
    v7[3] = *(_QWORD *)(a2 + 104);
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v6 + 48) + 240LL))(v7);
    InetDereferenceAf(*(_QWORD *)(a2 + 96));
    *(_QWORD *)(a2 + 96) = 0LL;
    *(_QWORD *)(a2 + 104) = 0LL;
  }
  TcpDereferenceTcb(v4);
  return 0LL;
}
