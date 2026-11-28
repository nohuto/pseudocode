/*
 * XREFs of ?LoadDatalayerDll@CDataLayerBase@@IEAAXXZ @ 0x1800124A0
 * Callers:
 *     ??0CDataLayer@DataModel@SystemSettings@@QEAA@XZ @ 0x180012268 (--0CDataLayer@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180012958 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     OpenProcessToken_0 @ 0x180019D40 (OpenProcessToken_0.c)
 *     GetTokenInformation_0 @ 0x180019D4C (GetTokenInformation_0.c)
 *     CreateWellKnownSid_0 @ 0x18001A10C (CreateWellKnownSid_0.c)
 *     CheckTokenMembership_0 @ 0x18003ED12 (CheckTokenMembership_0.c)
 *     ?_LUAIsTokenAdmin@@YAHPEAX@Z @ 0x1802E24A8 (-_LUAIsTokenAdmin@@YAHPEAX@Z.c)
 */

void __fastcall CDataLayerBase::LoadDatalayerDll(CDataLayerBase *this)
{
  HMODULE Library; // rax
  FARPROC ProcAddress; // rcx
  __int64 v3; // rdx
  FARPROC v4; // rax
  HANDLE CurrentProcess; // rax
  HANDLE v6; // rbx
  int TokenInformation; // [rsp+30h] [rbp-D0h] BYREF
  ULONG cbSid; // [rsp+34h] [rbp-CCh] BYREF
  DWORD ReturnLength; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE TokenHandle; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE DuplicateTokenHandle; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE ExistingTokenHandle[2]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE pSid[80]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR LibFileName[264]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR pszPath[264]; // [rsp+2C0h] [rbp+1C0h] BYREF

  if ( SHGetSpecialFolderPathW(0LL, pszPath, 38, 0)
    && (memset_0(LibFileName, 0, 0x208uLL),
        (int)StringCchPrintfW(
               (wchar_t *)LibFileName,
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
  if ( Library )
  {
    if ( !qword_180451B38 )
    {
      qword_180451B38 = (__int64)GetProcAddress(Library, "ConfigOpenKey");
      Library = hModule;
    }
    if ( !qword_180451B40 )
    {
      qword_180451B40 = (__int64)GetProcAddress(Library, "ConfigCloseKey");
      Library = hModule;
    }
    if ( !qword_180451B48 )
    {
      qword_180451B48 = (__int64)GetProcAddress(Library, "GetConfigDword");
      Library = hModule;
    }
    if ( !qword_180451B50 )
    {
      qword_180451B50 = (__int64)GetProcAddress(Library, "CreateConfigWriter");
      Library = hModule;
    }
    if ( !qword_180451B58 )
    {
      qword_180451B58 = (__int64)GetProcAddress(Library, "SetConfigDword");
      Library = hModule;
    }
    if ( !qword_180451B60 )
    {
      qword_180451B60 = (__int64)GetProcAddress(Library, "DestroyConfigWriter");
      Library = hModule;
    }
    if ( !qword_180451B68 )
    {
      qword_180451B68 = (__int64)GetProcAddress(Library, "DelConfigValue");
      Library = hModule;
    }
    if ( !qword_180451B70 )
    {
      qword_180451B70 = (__int64)GetProcAddress(Library, "GetProductVersion");
      Library = hModule;
    }
    if ( !qword_180451B78 )
    {
      qword_180451B78 = (__int64)GetProcAddress(Library, "IsAMServiceEnabled");
      Library = hModule;
    }
    if ( !qword_180451B80 )
    {
      qword_180451B80 = (__int64)GetProcAddress(Library, "InstallOfflineScan");
      Library = hModule;
    }
    ProcAddress = (FARPROC)qword_180451B88;
    if ( !qword_180451B88 )
    {
      ProcAddress = GetProcAddress(Library, "EnableAntiMalware");
      qword_180451B88 = (__int64)ProcAddress;
      Library = hModule;
    }
    v3 = qword_180451B90;
    if ( !qword_180451B90 )
    {
      v4 = GetProcAddress(Library, "DisableAntiMalware");
      ProcAddress = (FARPROC)qword_180451B88;
      v3 = (__int64)v4;
      qword_180451B90 = (__int64)v4;
    }
    if ( qword_180451B38
      && qword_180451B40
      && qword_180451B48
      && qword_180451B50
      && qword_180451B58
      && qword_180451B60
      && qword_180451B68
      && qword_180451B70
      && qword_180451B78
      && qword_180451B80
      && ProcAddress
      && v3 )
    {
      dword_180451BA0 = 0;
      LODWORD(qword_180451B98) = 1;
      CurrentProcess = GetCurrentProcess();
      if ( !OpenProcessToken_0(CurrentProcess, 0xAu, &TokenHandle) )
      {
        GetLastError();
        GetLastError();
        goto LABEL_53;
      }
      v6 = TokenHandle;
      TokenInformation = 1;
      if ( NtQueryInformationToken(TokenHandle, TokenElevationType, &TokenInformation, 4u, &cbSid) >= 0 )
      {
        if ( TokenInformation == 2 )
        {
LABEL_59:
          dword_180451BA0 = _LUAIsTokenAdmin(TokenHandle);
          goto LABEL_52;
        }
        if ( TokenInformation != 1 )
        {
LABEL_45:
          ReturnLength = 8;
          if ( GetTokenInformation_0(TokenHandle, TokenLinkedToken, ExistingTokenHandle, 8u, &ReturnLength)
            && ExistingTokenHandle[0] )
          {
            TokenInformation = 0;
            if ( DuplicateToken(ExistingTokenHandle[0], SecurityIdentification, &DuplicateTokenHandle) )
            {
              cbSid = 68;
              if ( CreateWellKnownSid_0(WinBuiltinAdministratorsSid, 0LL, pSid, &cbSid) )
                CheckTokenMembership_0(DuplicateTokenHandle, pSid, &TokenInformation);
              CloseHandle(DuplicateTokenHandle);
            }
            dword_180451BA0 = TokenInformation;
            CloseHandle(ExistingTokenHandle[0]);
          }
          goto LABEL_52;
        }
        if ( NtQueryInformationToken(v6, TokenElevation, &ReturnLength, 4u, &cbSid) >= 0 )
        {
          if ( !ReturnLength )
            goto LABEL_45;
          goto LABEL_59;
        }
      }
LABEL_52:
      CloseHandle(TokenHandle);
LABEL_53:
      if ( dword_180451BA0
        || (TokenInformation = 0, GetProductInfo(0xAu, 0, 0, 0, (PDWORD)&TokenInformation), TokenInformation == 119) )
      {
        HIDWORD(qword_180451B98) = 1;
      }
    }
  }
}
