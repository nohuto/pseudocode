/*
 * XREFs of IpSecEspProcessOutbound @ 0x1C020A9D0
 * Callers:
 *     <none>
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00792FC (IpSecGetSecurityContext.c)
 *     WfpErrorToNtStatus @ 0x1C0079810 (WfpErrorToNtStatus.c)
 *     IPSecGetCurrentSecurityInfo @ 0x1C00C63E4 (IPSecGetCurrentSecurityInfo.c)
 *     IPSecFireDiagEvent @ 0x1C0178FC4 (IPSecFireDiagEvent.c)
 *     IPSecTracePacketProcessingFailure @ 0x1C0201760 (IPSecTracePacketProcessingFailure.c)
 *     IPSecProcessAuth @ 0x1C020F8A4 (IPSecProcessAuth.c)
 *     IPSecProcessConf @ 0x1C020F910 (IPSecProcessConf.c)
 */

__int64 __fastcall IpSecEspProcessOutbound(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 SecurityContext; // rax
  __int64 v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // rbp
  __int64 v12; // rdi
  __int64 CurrentSecurityInfo; // rbx
  unsigned int v14; // r8d
  unsigned int v15; // ebp

  SecurityContext = IpSecGetSecurityContext(a1);
  v9 = SecurityContext;
  v10 = *(_QWORD *)(SecurityContext + 320);
  v11 = *(_QWORD *)(SecurityContext + 352);
  if ( v10
    && IPSecProcessConf(
         v10,
         a2,
         1LL,
         a4,
         a3,
         SecurityContext + 388,
         SecurityContext + 104,
         *(_DWORD *)SecurityContext & 0x200)
    || v11 && IPSecProcessAuth(v9 + 328, a3, a4, *(_DWORD *)v9 & 0x200) )
  {
    v12 = *(_QWORD *)(v9 + 88);
    CurrentSecurityInfo = IPSecGetCurrentSecurityInfo(v12, *(_DWORD *)(v9 + 372));
    v15 = WfpErrorToNtStatus(v14);
    IPSecFireDiagEvent((_BYTE *)(v9 + 8), 0LL, 0LL, 0, *(_DWORD *)(CurrentSecurityInfo + 4), v15, a1);
    IPSecTracePacketProcessingFailure((int)"IpSecEspProcessOutbound", a1, v12, CurrentSecurityInfo);
    if ( dword_1C01D37C4 )
      __debugbreak();
    return v15;
  }
  else
  {
    if ( (*(_DWORD *)v9 & 0x1000) == 0 )
      *(_DWORD *)(v9 + 380) += a4;
    return 0LL;
  }
}
