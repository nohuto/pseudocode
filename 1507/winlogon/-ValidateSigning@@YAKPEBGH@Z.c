/*
 * XREFs of ?ValidateSigning@@YAKPEBGH@Z @ 0x140057E6C
 * Callers:
 *     ?CheckThirdPartyStatus@@YAKPEAH@Z @ 0x1400579C4 (-CheckThirdPartyStatus@@YAKPEAH@Z.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x1400102C0 (-DbgPrintfW@@YAXKPEBGZZ.c)
 */

__int64 __fastcall ValidateSigning(const WCHAR *a1, int a2)
{
  HANDLE FileW; // rax
  DWORD LastError; // ebx
  const WCHAR *v5; // rax
  const WCHAR *v6; // rax
  const WCHAR *v7; // rax
  __int64 v9; // [rsp+20h] [rbp-30h]
  __int64 v10; // [rsp+20h] [rbp-30h]
  HANDLE hObject; // [rsp+40h] [rbp-10h]
  int SigningLevel; // [rsp+78h] [rbp+28h] BYREF
  ULONG Flags; // [rsp+80h] [rbp+30h] BYREF
  int SystemInformation; // [rsp+88h] [rbp+38h] BYREF
  int v15; // [rsp+8Ch] [rbp+3Ch]

  SigningLevel = a2;
  LOBYTE(SigningLevel) = 0;
  FileW = CreateFileW(a1, 0x80000000, 1u, 0LL, 3u, 0x80u, 0LL);
  hObject = FileW;
  if ( FileW == (HANDLE)-1LL )
  {
    LastError = GetLastError();
    v5 = &pPassword;
    if ( a1 )
      v5 = a1;
    LODWORD(v9) = 241;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      LastError,
      L"ds\\security\\eas\\policyengine\\utilregs.cxx",
      v9,
      L"CreateFile(dllPath)",
      v5);
  }
  else
  {
    LastError = NtGetCachedSigningLevel(FileW, &Flags, (PSE_SIGNING_LEVEL)&SigningLevel, 0LL, 0LL, 0LL);
    if ( LastError )
    {
      v6 = &pPassword;
      if ( a1 )
        v6 = a1;
      LODWORD(v10) = 262;
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        LastError,
        L"ds\\security\\eas\\policyengine\\utilregs.cxx",
        v10,
        L"NtGetCachedSigningLevel",
        v6);
    }
    else if ( (unsigned __int8)SigningLevel < 8u )
    {
      v15 = 0;
      SystemInformation = 8;
      if ( NtQuerySystemInformation(SystemCodeIntegrityInformation, &SystemInformation, 8u, 0LL) >= 0
        && (v15 & 2) != 0
        && (_BYTE)SigningLevel == 4 )
      {
        LastError = 0;
      }
      else
      {
        LastError = 577;
      }
      v7 = &pPassword;
      if ( a1 )
        v7 = a1;
      LODWORD(v10) = 275;
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        LastError,
        L"ds\\security\\eas\\policyengine\\utilregs.cxx",
        v10,
        L"SE_SIGNING_LEVEL_MICROSOFT > resultSigningLevel",
        v7);
    }
  }
  if ( hObject != (HANDLE)-1LL )
    CloseHandle(hObject);
  return LastError;
}
