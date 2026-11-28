/*
 * XREFs of ndkpiRequestCompletionCore @ 0x1C01ADE74
 * Callers:
 *     NdkpiAccept @ 0x1C01A9D60 (NdkpiAccept.c)
 *     NdkpiBuildLAM @ 0x1C01AA0B0 (NdkpiBuildLAM.c)
 *     NdkpiCompleteConnect @ 0x1C01AA930 (NdkpiCompleteConnect.c)
 *     NdkpiConnect @ 0x1C01AAA50 (NdkpiConnect.c)
 *     NdkpiConnectWithSharedEndpoint @ 0x1C01AAD20 (NdkpiConnectWithSharedEndpoint.c)
 *     NdkpiDeregisterMr @ 0x1C01ABD00 (NdkpiDeregisterMr.c)
 *     NdkpiDisconnect @ 0x1C01ABDE0 (NdkpiDisconnect.c)
 *     NdkpiInitializeFastRegisterMr @ 0x1C01ACAA0 (NdkpiInitializeFastRegisterMr.c)
 *     NdkpiListen @ 0x1C01ACCB0 (NdkpiListen.c)
 *     NdkpiModifySrq @ 0x1C01ACDC0 (NdkpiModifySrq.c)
 *     NdkpiRegisterMr @ 0x1C01AD290 (NdkpiRegisterMr.c)
 *     NdkpiRequestCompletion @ 0x1C01AD4C0 (NdkpiRequestCompletion.c)
 *     NdkpiResizeCq @ 0x1C01AD4E0 (NdkpiResizeCq.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqq @ 0x1C011FFC8 (McTemplateK0pqq.c)
 */

__int64 __fastcall ndkpiRequestCompletionCore(__int64 a1, unsigned int a2, unsigned __int8 a3)
{
  __int64 v6; // r9
  unsigned __int128 v8; // [rsp+30h] [rbp-28h] BYREF

  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x400000) != 0 )
  {
    v6 = *(_QWORD *)(a1 + 8);
    v8 = (unsigned __int64)v6;
    McTemplateK0pqq(&MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_REQUEST_COMPLETION, (const GUID *)&v8, v6, a2, a3);
  }
  if ( !a3 )
    (*(void (__fastcall **)(_QWORD, _QWORD))a1)(*(_QWORD *)(a1 + 8), a2);
  return FsbFree(a1);
}
