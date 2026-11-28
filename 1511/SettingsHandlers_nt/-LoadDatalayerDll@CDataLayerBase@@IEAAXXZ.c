/*
 * XREFs of ?LoadDatalayerDll@CDataLayerBase@@IEAAXXZ @ 0x1800075C0
 * Callers:
 *     ??0CDataLayer@DataModel@SystemSettings@@QEAA@XZ @ 0x180007380 (--0CDataLayer@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800079D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     OpenProcessToken_0 @ 0x18000E9FC (OpenProcessToken_0.c)
 *     GetTokenInformation_0 @ 0x18000EA08 (GetTokenInformation_0.c)
 *     CreateWellKnownSid_0 @ 0x18000EDDC (CreateWellKnownSid_0.c)
 *     CheckTokenMembership_0 @ 0x180013102 (CheckTokenMembership_0.c)
 *     ?_LUAIsTokenAdmin@@YAHPEAX@Z @ 0x180275150 (-_LUAIsTokenAdmin@@YAHPEAX@Z.c)
 */

void __fastcall CDataLayerBase::LoadDatalayerDll(CDataLayerBase *this)
{
  HMODULE Library; // rax
  FARPROC ProcAddress; // rcx
  __int64 v3; // rdx
  FARPROC v4; // rax
  DWORD v5; // ebx
  HANDLE CurrentProcess; // rax
  HANDLE v7; // rdi
  DWORD TokenInformation; // [rsp+30h] [rbp-D0h] BYREF
  ULONG cbSid; // [rsp+34h] [rbp-CCh] BYREF
  DWORD ReturnLength; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE TokenHandle; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE DuplicateTokenHandle; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE ExistingTokenHandle[2]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE pSid[80]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR LibFileName[2]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v16[524]; // [rsp+B4h] [rbp-4Ch] BYREF
  WCHAR pszPath[264]; // [rsp+2C0h] [rbp+1C0h] BYREF

  if ( SHGetSpecialFolderPathW(0LL, pszPath, 38, 0)
    && (*(_DWORD *)LibFileName = 0,
        memset_0(v16, 0, 0x204uLL),
        (int)StringCchPrintfW(
               (unsigned __int16 *)LibFileName,
               0x104uLL,
               L"%s\\%s\\%s",
               pszPath,
               L"Windows Defender",
               L"DataLayer.dll") >= 0) )
  {
    Library = LoadLibraryExW(LibFileName, 0LL, 0x1100u);
    hModule = Library;
  }
  else
  {
    Library = hModule;
  }
  if ( !Library )
    return;
  if ( !qword_1803A5B28 )
  {
    qword_1803A5B28 = (__int64)GetProcAddress(Library, "ConfigOpenKey");
    Library = hModule;
  }
  if ( !qword_1803A5B30 )
  {
    qword_1803A5B30 = (__int64)GetProcAddress(Library, "ConfigCloseKey");
    Library = hModule;
  }
  if ( !qword_1803A5B38 )
  {
    qword_1803A5B38 = (__int64)GetProcAddress(Library, "GetConfigDword");
    Library = hModule;
  }
  if ( !qword_1803A5B40 )
  {
    qword_1803A5B40 = (__int64)GetProcAddress(Library, "CreateConfigWriter");
    Library = hModule;
  }
  if ( !qword_1803A5B48 )
  {
    qword_1803A5B48 = (__int64)GetProcAddress(Library, "SetConfigDword");
    Library = hModule;
  }
  if ( !qword_1803A5B50 )
  {
    qword_1803A5B50 = (__int64)GetProcAddress(Library, "DestroyConfigWriter");
    Library = hModule;
  }
  if ( !qword_1803A5B58 )
  {
    qword_1803A5B58 = (__int64)GetProcAddress(Library, "DelConfigValue");
    Library = hModule;
  }
  ProcAddress = (FARPROC)qword_1803A5B60;
  if ( !qword_1803A5B60 )
  {
    ProcAddress = GetProcAddress(Library, "GetProductVersion");
    qword_1803A5B60 = (__int64)ProcAddress;
    Library = hModule;
  }
  v3 = qword_1803A5B68;
  if ( !qword_1803A5B68 )
  {
    v4 = GetProcAddress(Library, "IsAMServiceEnabled");
    ProcAddress = (FARPROC)qword_1803A5B60;
    v3 = (__int64)v4;
    qword_1803A5B68 = (__int64)v4;
  }
  if ( !qword_1803A5B28
    || !qword_1803A5B30
    || !qword_1803A5B38
    || !qword_1803A5B40
    || !qword_1803A5B48
    || !qword_1803A5B50
    || !qword_1803A5B58
    || !ProcAddress
    || !v3 )
  {
    return;
  }
  v5 = 0;
  LODWORD(qword_1803A5B70) = 1;
  CurrentProcess = GetCurrentProcess();
  if ( OpenProcessToken_0(CurrentProcess, 0xAu, &TokenHandle) )
  {
    v7 = TokenHandle;
    TokenInformation = 1;
    if ( NtQueryInformationToken(TokenHandle, TokenElevationType, &TokenInformation, 4u, &cbSid) < 0 )
      goto LABEL_43;
    if ( TokenInformation == 2 )
      goto LABEL_49;
    if ( TokenInformation != 1 )
      goto LABEL_36;
    if ( NtQueryInformationToken(v7, TokenElevation, &ReturnLength, 4u, &cbSid) < 0 )
      goto LABEL_43;
    if ( ReturnLength )
    {
LABEL_49:
      v5 = _LUAIsTokenAdmin(TokenHandle);
    }
    else
    {
LABEL_36:
      ReturnLength = 8;
      if ( GetTokenInformation_0(TokenHandle, TokenLinkedToken, ExistingTokenHandle, 8u, &ReturnLength)
        && ExistingTokenHandle[0] )
      {
        TokenInformation = 0;
        if ( DuplicateToken(ExistingTokenHandle[0], SecurityIdentification, &DuplicateTokenHandle) )
        {
          cbSid = 68;
          if ( CreateWellKnownSid_0(WinBuiltinAdministratorsSid, 0LL, pSid, &cbSid) )
            CheckTokenMembership_0(DuplicateTokenHandle, pSid, (PBOOL)&TokenInformation);
          CloseHandle(DuplicateTokenHandle);
        }
        v5 = TokenInformation;
        CloseHandle(ExistingTokenHandle[0]);
      }
    }
LABEL_43:
    CloseHandle(TokenHandle);
    if ( v5 )
    {
LABEL_44:
      HIDWORD(qword_1803A5B70) = 1;
      return;
    }
    goto LABEL_51;
  }
  GetLastError();
  GetLastError();
LABEL_51:
  TokenInformation = 0;
  GetProductInfo(0xAu, 0, 0, 0, &TokenInformation);
  if ( TokenInformation == 119 )
    goto LABEL_44;
}
