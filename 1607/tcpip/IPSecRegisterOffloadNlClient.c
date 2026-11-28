/*
 * XREFs of IPSecRegisterOffloadNlClient @ 0x1C01FB2D0
 * Callers:
 *     IPSecInitializeTaskOffloadModule @ 0x1C01FB164 (IPSecInitializeTaskOffloadModule.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     WfpRegisterNlClient @ 0x1C01FBA7C (WfpRegisterNlClient.c)
 */

__int64 __fastcall IPSecRegisterOffloadNlClient(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 v4; // rbx
  int v5; // eax
  __int64 v6; // rcx
  __int64 v8; // rax

  v4 = 0LL;
  v5 = WfpRegisterNlClient(
         (int)&gIPSecNlTaskOffloadClientGuid,
         259,
         a3,
         a4,
         (__int64)IPSecNlClientTaskOffloadAddInterface,
         (__int64)IPSecNlClientTaskOffloadDeleteInterface,
         (__int64)RawNlClientAddInterface,
         (__int64)RawNlClientAddInterface,
         (__int64)IPSecNlClientTaskOffloadChangeIndication,
         0LL,
         0,
         &gIPSecNlTaskOffloadClientInfo);
  if ( v5 )
  {
    v8 = WfpReportSysErrorAsNtStatus(v6, (int)"WfpRegisterNlClient", v5);
    v4 = v8;
    if ( v8 )
      WfpReportErrorIPSec(v8, (int)"IPSecRegisterOffloadNlClient");
  }
  return v4;
}
