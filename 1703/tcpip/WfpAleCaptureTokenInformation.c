/*
 * XREFs of WfpAleCaptureTokenInformation @ 0x1C0077AF8
 * Callers:
 *     WfpAleCaptureSecurityInformation @ 0x1C0012CC4 (WfpAleCaptureSecurityInformation.c)
 * Callees:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C00121C0 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 *     WfpAleCaptureTokenId @ 0x1C0077BE4 (WfpAleCaptureTokenId.c)
 */

__int64 __fastcall WfpAleCaptureTokenInformation(__int64 a1, void *a2)
{
  __int64 v3; // rbx
  HANDLE v5; // rdi
  NTSTATUS v6; // eax
  __int64 v7; // rcx
  HANDLE Handle; // [rsp+40h] [rbp-28h] BYREF
  unsigned __int8 v10[32]; // [rsp+48h] [rbp-20h] BYREF
  __int64 v11; // [rsp+80h] [rbp+18h] BYREF
  char *v12; // [rsp+88h] [rbp+20h] BYREF

  v12 = 0LL;
  v3 = 0LL;
  LOBYTE(v11) = 1;
  v5 = 0LL;
  v6 = ObOpenObjectByPointer(a2, 0x200u, 0LL, 0xF01FFu, 0LL, 0, &Handle);
  if ( v6 )
    v3 = WfpReportSysErrorAsNtStatus(v7, (int)"ObOpenObjectByPointer", v6);
  else
    v5 = Handle;
  if ( v3 )
  {
    WfpReportError(v3, (int)"WfpAleOpenTokenObjectByPointer");
  }
  else
  {
    v3 = WfpAleCaptureTokenId(a2, v10);
    if ( !v3 )
    {
      v3 = WfpAleAcquireTokenInformationFromToken(a2, v5, v10, &v12, &v11);
      if ( !v3 )
        *(_QWORD *)(a1 + 496) = v12;
    }
  }
  if ( v5 && (_BYTE)v11 )
    ObCloseHandle(v5, 0);
  if ( v3 )
    WfpReportError(v3, (int)"WfpAleCaptureTokenInformation");
  return v3;
}
