/*
 * XREFs of ndkpiRequestCompletionCore @ 0x1C01844B4
 * Callers:
 *     NdkpiAccept @ 0x1C017F780 (NdkpiAccept.c)
 *     NdkpiBuildLAM @ 0x1C017FAB0 (NdkpiBuildLAM.c)
 *     NdkpiCompleteConnect @ 0x1C0180280 (NdkpiCompleteConnect.c)
 *     NdkpiConnect @ 0x1C0180390 (NdkpiConnect.c)
 *     NdkpiConnectWithSharedEndpoint @ 0x1C0180640 (NdkpiConnectWithSharedEndpoint.c)
 *     NdkpiDeregisterMr @ 0x1C0181570 (NdkpiDeregisterMr.c)
 *     NdkpiDisconnect @ 0x1C0181640 (NdkpiDisconnect.c)
 *     NdkpiInitializeFastRegisterMr @ 0x1C0182240 (NdkpiInitializeFastRegisterMr.c)
 *     NdkpiListen @ 0x1C0182430 (NdkpiListen.c)
 *     NdkpiModifySrq @ 0x1C0182530 (NdkpiModifySrq.c)
 *     NdkpiRegisterMr @ 0x1C01829B0 (NdkpiRegisterMr.c)
 *     NdkpiRequestCompletion @ 0x1C0182BD0 (NdkpiRequestCompletion.c)
 *     NdkpiResizeCq @ 0x1C0182BE0 (NdkpiResizeCq.c)
 * Callees:
 *     Template_pqq @ 0x1C00BC9CC (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ndkpiRequestCompletionCore(__int64 a1, unsigned int a2, unsigned __int8 a3)
{
  __int64 v6; // r9
  unsigned __int128 v8; // [rsp+30h] [rbp-28h] BYREF

  if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x400000) != 0 )
  {
    v6 = *(_QWORD *)(a1 + 8);
    v8 = (unsigned __int64)v6;
    Template_pqq(a1, &NDKPI_REQUEST_COMPLETION, (const GUID *)&v8, v6, a2, a3);
  }
  if ( !a3 )
    (*(void (__fastcall **)(_QWORD, _QWORD))a1)(*(_QWORD *)(a1 + 8), a2);
  return FsbFree(a1);
}
