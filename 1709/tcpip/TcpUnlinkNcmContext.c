/*
 * XREFs of TcpUnlinkNcmContext @ 0x1C00A1E70
 * Callers:
 *     <none>
 * Callees:
 *     _InetDereferenceAf @ 0x1C000BDE0 (_InetDereferenceAf.c)
 *     TcpDereferenceTcb @ 0x1C002F030 (TcpDereferenceTcb.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     McTemplateK0ppqqqqq @ 0x1C0122248 (McTemplateK0ppqqqqq.c)
 */

__int64 __fastcall TcpUnlinkNcmContext(__int64 a1, __int64 a2)
{
  char v3; // bl
  __int64 v6; // rbx
  _QWORD v7[5]; // [rsp+50h] [rbp-48h] BYREF
  _QWORD v8[2]; // [rsp+78h] [rbp-20h] BYREF

  v3 = *(_BYTE *)(a2 + 32);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
    && (dword_1C01F6F34 & 0x8000000) != 0 )
  {
    v8[0] = a1;
    v8[1] = 0LL;
    McTemplateK0ppqqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_UNLINK_NOTIFICATION_CHANNEL,
      (unsigned int)v8,
      a1,
      0,
      *(_DWORD *)(a1 + 108),
      0,
      0,
      0,
      0);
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
  TcpDereferenceTcb(a1);
  return 0LL;
}
