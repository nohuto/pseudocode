/*
 * XREFs of IdpCalloutInit @ 0x1C022A008
 * Callers:
 *     IdpMainInit @ 0x1C02320DC (IdpMainInit.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

__int64 IdpCalloutInit()
{
  int v0; // eax
  __int64 v1; // rcx
  __int64 v2; // rbx
  _BYTE v4[8]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v5[48]; // [rsp+28h] [rbp-40h] BYREF

  memset(&v5[4], 0, 0x2CuLL);
  *(_QWORD *)&v5[24] = IdpCalloutClassifyV6;
  *(_QWORD *)&v5[32] = IdpCalloutNotifyV6;
  *(GUID *)v5 = FWPM_CALLOUT_IPSEC_DOSP_FORWARD_V6;
  v0 = FwpsCalloutRegisterWithoutDevice0(v5, v4);
  if ( v0 < 0
    || (gIdpCalloutInitV6 = 1,
        *(_QWORD *)&v5[24] = IdpCalloutClassifyV4,
        *(_QWORD *)&v5[32] = IdpCalloutNotifyV4,
        *(GUID *)v5 = FWPM_CALLOUT_IPSEC_DOSP_FORWARD_V4,
        v0 = FwpsCalloutRegisterWithoutDevice0(v5, v4),
        v0 < 0) )
  {
    v2 = WfpReportSysErrorAsNtStatus(v1, (int)"FwpsCalloutRegisterWithoutDevice0", v0);
  }
  else
  {
    gIdpCalloutInitV4 = 1;
    KeInitializeSpinLock(&gIdpCalloutGlobalLock);
    v2 = 0LL;
    gIdpCalloutGlobalLockInit = 1;
  }
  if ( v2 )
    WfpReportError(v2, (int)"IdpCalloutInit");
  return v2;
}
