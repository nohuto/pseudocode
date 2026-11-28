/*
 * XREFs of InstallELAMCertificateInfo @ 0x1800DF9B0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 */

BOOL __stdcall InstallELAMCertificateInfo(HANDLE ELAMFile)
{
  int v1; // eax
  BOOL v2; // ebx
  HANDLE SystemInformation; // [rsp+30h] [rbp+8h] BYREF

  SystemInformation = ELAMFile;
  v1 = NtSetSystemInformation(SystemElamCertificateInformation, &SystemInformation, 8u);
  v2 = 0;
  if ( v1 >= 0 )
    return 1;
  BaseSetLastNTError(v1);
  return v2;
}
