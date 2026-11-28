/*
 * XREFs of GetModuleFileNameW @ 0x18005AF40
 * Callers:
 *     BasePrepareReasonContext @ 0x18005ABF0 (BasePrepareReasonContext.c)
 *     GetModuleFileNameA @ 0x18005AE10 (GetModuleFileNameA.c)
 *     _wsetargv @ 0x180084018 (_wsetargv.c)
 *     SetLocaleInfoW @ 0x1800BA020 (SetLocaleInfoW.c)
 *     NlsEventDataDescCreate @ 0x1800C17C0 (NlsEventDataDescCreate.c)
 *     GetInstalledMUILanguages @ 0x1800E0F8C (GetInstalledMUILanguages.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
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
  *(_QWORD *)&FullDllName.Length = 0LL;
  FullDllName.Buffer = 0LL;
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
  FullDllName.MaximumLength = 2 * v3 - 2;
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
