/*
 * XREFs of ndkpiRequestCompletionCore @ 0x1C019C94C
 * Callers:
 *     NdkpiAccept @ 0x1C01979A0 (NdkpiAccept.c)
 *     NdkpiBuildLAM @ 0x1C0197CD0 (NdkpiBuildLAM.c)
 *     NdkpiCompleteConnect @ 0x1C0198520 (NdkpiCompleteConnect.c)
 *     NdkpiConnect @ 0x1C0198640 (NdkpiConnect.c)
 *     NdkpiConnectWithSharedEndpoint @ 0x1C01988F0 (NdkpiConnectWithSharedEndpoint.c)
 *     NdkpiDeregisterMr @ 0x1C0199880 (NdkpiDeregisterMr.c)
 *     NdkpiDisconnect @ 0x1C0199960 (NdkpiDisconnect.c)
 *     NdkpiInitializeFastRegisterMr @ 0x1C019A5D0 (NdkpiInitializeFastRegisterMr.c)
 *     NdkpiListen @ 0x1C019A7D0 (NdkpiListen.c)
 *     NdkpiModifySrq @ 0x1C019A8D0 (NdkpiModifySrq.c)
 *     NdkpiRegisterMr @ 0x1C019AD70 (NdkpiRegisterMr.c)
 *     NdkpiRequestCompletion @ 0x1C019AFA0 (NdkpiRequestCompletion.c)
 *     NdkpiResizeCq @ 0x1C019AFB0 (NdkpiResizeCq.c)
 * Callees:
 *     Template_pqq @ 0x1C00C08F4 (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ndkpiRequestCompletionCore(__int64 a1, unsigned int a2, unsigned __int8 a3)
{
  __int64 v6; // r9
  unsigned __int128 v8; // [rsp+30h] [rbp-28h] BYREF

  if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x400000) != 0 )
  {
    v6 = *(_QWORD *)(a1 + 8);
    v8 = (unsigned __int64)v6;
    Template_pqq(a1, &NDKPI_REQUEST_COMPLETION, (const GUID *)&v8, v6, a2, a3);
  }
  if ( !a3 )
    (*(void (__fastcall **)(_QWORD, _QWORD))a1)(*(_QWORD *)(a1 + 8), a2);
  return FsbFree();
}
