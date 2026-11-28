/*
 * XREFs of InitializeProcThreadAttributeList @ 0x180072580
 * Callers:
 *     WerpLaunchAeDebug @ 0x1800DDE54 (WerpLaunchAeDebug.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 */

BOOL __stdcall InitializeProcThreadAttributeList(
        LPPROC_THREAD_ATTRIBUTE_LIST lpAttributeList,
        DWORD dwAttributeCount,
        DWORD dwFlags,
        PSIZE_T lpSize)
{
  BOOL v5; // edi
  ULONG_PTR v6; // rbx
  NTSTATUS v8; // ecx

  if ( dwFlags )
  {
    v8 = -1073741583;
LABEL_10:
    BaseSetLastNTError(v8);
    return 0;
  }
  if ( dwAttributeCount > 0x14 )
  {
    v8 = -1073741584;
    goto LABEL_10;
  }
  v5 = 1;
  v6 = 24 * (dwAttributeCount + 1LL);
  if ( lpAttributeList && *lpSize >= v6 )
  {
    lpAttributeList->PresentFlags = 0;
    lpAttributeList->ExtendedFlagsAttribute = 0LL;
    lpAttributeList->AttributeCount = dwAttributeCount;
    lpAttributeList->LastAttribute = 0;
  }
  else
  {
    v5 = 0;
    RtlSetLastWin32Error(0x7Au);
  }
  *lpSize = v6;
  return v5;
}
