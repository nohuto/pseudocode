/*
 * XREFs of WfpAlepCalloutsRegister @ 0x1C00916C8
 * Callers:
 *     WfpAleInitialize @ 0x1C0091B24 (WfpAleInitialize.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WfpAlepCalloutsUnregister @ 0x1C0145E50 (WfpAlepCalloutsUnregister.c)
 */

__int64 WfpAlepCalloutsRegister()
{
  __int64 v0; // rdi
  __int64 v1; // rbx
  _DWORD *i; // rsi
  __int128 v3; // xmm0
  int v4; // eax
  __int64 v5; // rcx
  _OWORD v7[3]; // [rsp+20h] [rbp-48h] BYREF

  v0 = 0LL;
  memset(v7, 0, sizeof(v7));
  v1 = 0LL;
  for ( i = &unk_1C018A3B8; ; i += 8 )
  {
    v3 = *(_OWORD *)*((_QWORD *)i - 3);
    *((_QWORD *)&v7[1] + 1) = *((_QWORD *)i - 2);
    *(_QWORD *)&v7[2] = *((_QWORD *)i - 1);
    LODWORD(v7[1]) = *i;
    v7[0] = v3;
    v4 = FwpsCalloutRegisterWithoutDevice0(v7, 0LL);
    if ( v4 < 0 )
      break;
    if ( (unsigned __int64)++v1 >= 0xA )
      return v0;
  }
  v0 = WfpReportSysErrorAsNtStatus(v5, (int)"FwpsCalloutRegisterWithoutDevice0", v4);
  if ( v0 )
  {
    WfpAlepCalloutsUnregister(v1);
    WfpReportError(v0, (int)"WfpAlepCalloutsRegister");
  }
  return v0;
}
