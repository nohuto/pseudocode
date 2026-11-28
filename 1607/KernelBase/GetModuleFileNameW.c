/*
 * XREFs of GetModuleFileNameW @ 0x18005B780
 * Callers:
 *     GetModuleFileNameA @ 0x18005B650 (GetModuleFileNameA.c)
 *     BasePrepareReasonContext @ 0x180078874 (BasePrepareReasonContext.c)
 *     _wsetargv @ 0x18007A1BC (_wsetargv.c)
 *     SetLocaleInfoW @ 0x1800A5890 (SetLocaleInfoW.c)
 *     NlsEventDataDescCreate @ 0x1800ABE60 (NlsEventDataDescCreate.c)
 *     NlsSqmUnspecifiedLocaleName @ 0x1800AD1B8 (NlsSqmUnspecifiedLocaleName.c)
 *     GetInstalledMUILanguages @ 0x1800C24F0 (GetInstalledMUILanguages.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 */

DWORD __stdcall GetModuleFileNameW(HMODULE hModule, LPWSTR lpFilename, DWORD nSize)
{
  DWORD v3; // edi
  int DllFullName; // eax
  int v5; // esi
  __int64 v6; // rbx
  NTSTATUS v8; // ecx
  _UNICODE_STRING FullDllName; // [rsp+20h] [rbp-18h] BYREF

  v3 = nSize;
  FullDllName.Length = 0;
  *(_QWORD *)&FullDllName.MaximumLength = 0LL;
  *(_DWORD *)((char *)&FullDllName.Buffer + 2) = 0;
  HIWORD(FullDllName.Buffer) = 0;
  if ( ((unsigned __int8)hModule & 3) != 0 )
  {
    v8 = -1073741515;
LABEL_8:
    BaseSetLastNTError(v8);
    return 0;
  }
  if ( nSize > 0x7FFF )
  {
    v3 = 0x7FFF;
    goto LABEL_4;
  }
  if ( !nSize )
  {
    v8 = -1073741789;
    goto LABEL_8;
  }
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
