/*
 * XREFs of ndkpiRequestCompletionCore @ 0x1C0193B34
 * Callers:
 *     NdkpiAccept @ 0x1C018EE00 (NdkpiAccept.c)
 *     NdkpiBuildLAM @ 0x1C018F130 (NdkpiBuildLAM.c)
 *     NdkpiCompleteConnect @ 0x1C018F900 (NdkpiCompleteConnect.c)
 *     NdkpiConnect @ 0x1C018FA10 (NdkpiConnect.c)
 *     NdkpiConnectWithSharedEndpoint @ 0x1C018FCC0 (NdkpiConnectWithSharedEndpoint.c)
 *     NdkpiDeregisterMr @ 0x1C0190BF0 (NdkpiDeregisterMr.c)
 *     NdkpiDisconnect @ 0x1C0190CC0 (NdkpiDisconnect.c)
 *     NdkpiInitializeFastRegisterMr @ 0x1C01918C0 (NdkpiInitializeFastRegisterMr.c)
 *     NdkpiListen @ 0x1C0191AB0 (NdkpiListen.c)
 *     NdkpiModifySrq @ 0x1C0191BB0 (NdkpiModifySrq.c)
 *     NdkpiRegisterMr @ 0x1C0192030 (NdkpiRegisterMr.c)
 *     NdkpiRequestCompletion @ 0x1C0192250 (NdkpiRequestCompletion.c)
 *     NdkpiResizeCq @ 0x1C0192260 (NdkpiResizeCq.c)
 * Callees:
 *     Template_pqq @ 0x1C00C5830 (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ndkpiRequestCompletionCore(__int64 a1, unsigned int a2, unsigned __int8 a3)
{
  __int64 v6; // r9
  unsigned __int128 v8; // [rsp+30h] [rbp-28h] BYREF

  if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x400000) != 0 )
  {
    v6 = *(_QWORD *)(a1 + 8);
    v8 = (unsigned __int64)v6;
    Template_pqq(a1, &NDKPI_REQUEST_COMPLETION, (const GUID *)&v8, v6, a2, a3);
  }
  if ( !a3 )
    (*(void (__fastcall **)(_QWORD, _QWORD))a1)(*(_QWORD *)(a1 + 8), a2);
  return FsbFree(a1);
}
