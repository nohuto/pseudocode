/*
 * XREFs of WfpAleCaptureKnownProcessFileName @ 0x1C00919E0
 * Callers:
 *     WfpCreateProcessNotifyRoutine @ 0x1C00031D4 (WfpCreateProcessNotifyRoutine.c)
 *     WfpAleInitializeProcessNotification @ 0x1C00917BC (WfpAleInitializeProcessNotification.c)
 * Callees:
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C00055EC (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     RtlStringCbCopyW @ 0x1C0091AA8 (RtlStringCbCopyW.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

__int64 __fastcall WfpAleCaptureKnownProcessFileName(
        NTSTRSAFE_PCWSTR pszSrc,
        PUNICODE_STRING DestinationString,
        _QWORD *a3)
{
  __int64 v3; // rax
  size_t v7; // rsi
  __int64 v8; // rbx
  wchar_t *v9; // rdi
  NTSTATUS v10; // eax
  int v12; // r8d
  const char *v13; // rdx
  NTSTRSAFE_PWSTR pszDest; // [rsp+58h] [rbp+20h] BYREF

  v3 = -1LL;
  do
    ++v3;
  while ( pszSrc[v3] );
  v7 = 2 * v3 + 2;
  if ( v7 > 0x20 )
  {
    v12 = -1073741789;
    v13 = "WfpAleCaptureKnownProcessFileName";
  }
  else
  {
    v8 = WfpAllocateFromPerProcessorLookasideList((__int64)processPathLookasideListSmall, (PSLIST_ENTRY *)&pszDest);
    if ( v8 )
    {
LABEL_12:
      WfpReportError(v8, (int)"WfpAleCaptureKnownProcessFileName");
      return v8;
    }
    *a3 = processPathLookasideListSmall;
    v9 = pszDest;
    memset(pszDest, 0, 0x20uLL);
    v10 = RtlStringCbCopyW(v9, v7, pszSrc);
    if ( !v10 )
    {
      RtlInitUnicodeString(DestinationString, (PCWSTR)v9);
      goto LABEL_7;
    }
    v12 = v10;
    v13 = "RtlStringCbCopyW";
  }
  v8 = WfpReportSysErrorAsNtStatus((__int64)pszSrc, (int)v13, v12);
LABEL_7:
  if ( v8 )
    goto LABEL_12;
  return v8;
}
