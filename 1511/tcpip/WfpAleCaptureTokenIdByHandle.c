/*
 * XREFs of WfpAleCaptureTokenIdByHandle @ 0x1C0004FA4
 * Callers:
 *     WfpAleSetLogonIdMappedLocalTokenInformation @ 0x1C00043DC (WfpAleSetLogonIdMappedLocalTokenInformation.c)
 *     WfpAleProcessTokenReference @ 0x1C0147010 (WfpAleProcessTokenReference.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00043B0 (WfpPoolFree.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     WfpPoolAllocQualified @ 0x1C0091104 (WfpPoolAllocQualified.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

__int64 __fastcall WfpAleCaptureTokenIdByHandle(HANDLE TokenHandle, __int64 *a2)
{
  __int64 v2; // rdi
  __int64 v5; // rbx
  NTSTATUS v6; // eax
  __int64 v7; // rcx
  NTSTATUS v8; // esi
  _QWORD *v10; // r14
  ULONG TokenInformationLength; // [rsp+30h] [rbp-50h] BYREF
  PVOID v12; // [rsp+38h] [rbp-48h] BYREF
  _QWORD TokenInformation[7]; // [rsp+40h] [rbp-40h] BYREF

  v2 = 0LL;
  memset(TokenInformation, 0, sizeof(TokenInformation));
  v5 = ALE_LUID_NULL;
  *a2 = ALE_LUID_NULL;
  v6 = ZwQueryInformationToken(TokenHandle, TokenStatistics, TokenInformation, 0x38u, &TokenInformationLength);
  v8 = v6;
  if ( v6 == -1073741789 )
  {
    v12 = 0LL;
    v2 = WfpPoolAllocQualified(TokenInformationLength, PagedPool);
    if ( v2 )
    {
LABEL_13:
      WfpReportError(v2, "WfpAleCaptureTokenIdByHandle");
      return v2;
    }
    v10 = v12;
    v8 = ZwQueryInformationToken(TokenHandle, TokenStatistics, v12, TokenInformationLength, &TokenInformationLength);
    if ( v8 >= 0 )
      v5 = v10[6];
    WfpPoolFree(&v12);
  }
  else if ( v6 >= 0 )
  {
    v5 = TokenInformation[6];
  }
  if ( v8 )
    v2 = WfpReportSysErrorAsNtStatus(v7, "ZwQueryInformationToken", (unsigned int)v8);
  else
    *a2 = v5;
  if ( v2 )
    goto LABEL_13;
  return v2;
}
