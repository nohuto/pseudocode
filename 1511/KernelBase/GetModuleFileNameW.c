/*
 * XREFs of GetModuleFileNameW @ 0x180057020
 * Callers:
 *     GetModuleFileNameA @ 0x180056EF0 (GetModuleFileNameA.c)
 *     BasePrepareReasonContext @ 0x180073F6C (BasePrepareReasonContext.c)
 *     _wsetargv @ 0x180079FAC (_wsetargv.c)
 *     SetLocaleInfoW @ 0x1800A6990 (SetLocaleInfoW.c)
 *     NlsEventDataDescCreate @ 0x1800ACF40 (NlsEventDataDescCreate.c)
 *     NlsSqmUnspecifiedLocaleName @ 0x1800AE1CC (NlsSqmUnspecifiedLocaleName.c)
 *     GetInstalledMUILanguages @ 0x1800C1080 (GetInstalledMUILanguages.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 */

DWORD __stdcall GetModuleFileNameW(HMODULE hModule, LPWSTR lpFilename, DWORD nSize)
{
  DWORD v3; // edi
  int DllFullName; // eax
  int v5; // esi
  __int64 v6; // rbx
  NTSTATUS v7; // ecx
  _UNICODE_STRING FullDllName; // [rsp+20h] [rbp-18h] BYREF

  v3 = nSize;
  FullDllName.Length = 0;
  *(_QWORD *)&FullDllName.MaximumLength = 0LL;
  *(_DWORD *)((char *)&FullDllName.Buffer + 2) = 0;
  HIWORD(FullDllName.Buffer) = 0;
  if ( ((unsigned __int8)hModule & 3) != 0 )
  {
    v7 = -1073741515;
    goto LABEL_12;
  }
  if ( nSize <= 0x7FFF )
  {
    if ( nSize )
      goto LABEL_4;
    v7 = -1073741789;
LABEL_12:
    BaseSetLastNTError(v7);
    return 0;
  }
  v3 = 0x7FFF;
LABEL_4:
  FullDllName.Buffer = lpFilename;
  FullDllName.MaximumLength = 2 * (v3 - 1);
  DllFullName = LdrGetDllFullName(hModule, &FullDllName);
  v5 = DllFullName;
  v6 = FullDllName.Length >> 1;
  FullDllName.Buffer[v6] = 0;
  if ( DllFullName < 0 )
  {
    BaseSetLastNTError(DllFullName);
    if ( v5 == -1073741789 )
      LODWORD(v6) = v3;
  }
  else
  {
    RtlSetLastWin32Error(0);
  }
  return v6;
}
