/*
 * XREFs of WfpAleOpenTokenObjectByPointer @ 0x1C0077554
 * Callers:
 *     WfpAleCaptureSecurityInformation @ 0x1C0007440 (WfpAleCaptureSecurityInformation.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 */

__int64 __fastcall WfpAleOpenTokenObjectByPointer(void *a1, _QWORD *a2)
{
  __int64 v2; // rbx
  NTSTATUS v4; // eax
  __int64 v5; // rcx
  HANDLE v7; // [rsp+58h] [rbp+10h] BYREF

  v2 = 0LL;
  *a2 = 0LL;
  v4 = ObOpenObjectByPointer(a1, 0x200u, 0LL, 0xF01FFu, 0LL, 0, &v7);
  if ( v4 )
    v2 = WfpReportSysErrorAsNtStatus(v5, (int)"ObOpenObjectByPointer", v4);
  else
    *a2 = v7;
  if ( v2 )
    WfpReportError(v2, (int)"WfpAleOpenTokenObjectByPointer");
  return v2;
}
