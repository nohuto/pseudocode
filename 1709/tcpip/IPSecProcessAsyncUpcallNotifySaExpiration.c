/*
 * XREFs of IPSecProcessAsyncUpcallNotifySaExpiration @ 0x1C023A4A0
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     IPSecDeRefSa @ 0x1C0229524 (IPSecDeRefSa.c)
 *     IPSecDerefOutstandingUpcall @ 0x1C023A3F4 (IPSecDerefOutstandingUpcall.c)
 */

void __fastcall IPSecProcessAsyncUpcallNotifySaExpiration(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // r9
  __int64 v3; // r8
  int v4; // eax
  __int64 v5; // rcx
  volatile signed __int32 *v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 288);
  v2 = *(_QWORD *)(a1 + 448);
  v3 = *(_QWORD *)(a1 + 416);
  v6 = (volatile signed __int32 *)a1;
  v4 = IPsecDriverExpire(qword_1C01F7488, v1, v3, v2);
  if ( v4 )
    WfpReportSysErrorAsNtStatus(v5, (int)"IPsecDriverExpire", v4);
  IPSecDeRefSa(v5, &v6);
  IPSecDerefOutstandingUpcall();
}
