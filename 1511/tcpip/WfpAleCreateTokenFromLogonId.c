/*
 * XREFs of WfpAleCreateTokenFromLogonId @ 0x1C0005064
 * Callers:
 *     WfpAlepSetSecurity @ 0x1C0004024 (WfpAlepSetSecurity.c)
 * Callees:
 *     WfpAlepCreateTokenFromLogonId @ 0x1C00050B0 (WfpAlepCreateTokenFromLogonId.c)
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

__int64 __fastcall WfpAleCreateTokenFromLogonId(__int64 a1, _QWORD *a2)
{
  __int64 TokenFromLogonId; // rbx
  _BYTE v6[64]; // [rsp+30h] [rbp-48h] BYREF

  if ( (PEPROCESS)PsGetCurrentProcess() == systemProcess )
  {
    TokenFromLogonId = WfpAlepCreateTokenFromLogonId(a1, a2);
  }
  else
  {
    memset(v6, 0, 56);
    *(_QWORD *)&v6[8] = a1;
    KeInitializeEvent((PRKEVENT)&v6[32], NotificationEvent, 0);
    NetioInsertWorkQueue(&tokenCreationWorkQueue, v6);
    KeWaitForSingleObject(&v6[32], Executive, 0, 0, 0LL);
    TokenFromLogonId = *(_QWORD *)&v6[24];
    if ( *(_QWORD *)&v6[24] )
      goto LABEL_7;
    *a2 = *(_QWORD *)&v6[16];
  }
  if ( TokenFromLogonId )
LABEL_7:
    WfpReportError(TokenFromLogonId, "WfpAleCreateTokenFromLogonId");
  return TokenFromLogonId;
}
