/*
 * XREFs of ??0CDataLayerBase@@QEAA@XZ @ 0x1800141D0
 * Callers:
 *     ??0CDataLayer@DataModel@SystemSettings@@QEAA@XZ @ 0x180014104 (--0CDataLayer@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800147CC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     OpenProcessToken_0 @ 0x18001BFD0 (OpenProcessToken_0.c)
 *     GetTokenInformation_0 @ 0x18001BFD6 (GetTokenInformation_0.c)
 *     CreateWellKnownSid_0 @ 0x18001C1A8 (CreateWellKnownSid_0.c)
 *     CheckTokenMembership_0 @ 0x18003F570 (CheckTokenMembership_0.c)
 *     ?_LUAIsTokenAdmin@@YAHPEAX@Z @ 0x1802926E0 (-_LUAIsTokenAdmin@@YAHPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
CDataLayerBase *__fastcall CDataLayerBase::CDataLayerBase(CDataLayerBase *this)
{
  _OWORD *v1; // rdx
  WCHAR *v2; // rax
  __int64 v3; // rcx
  HMODULE Library; // rax
  FARPROC ProcAddress; // rcx
  FARPROC v6; // rdx
  HANDLE CurrentProcess; // rax
  HANDLE v8; // rbx
  int TokenInformation; // [rsp+38h] [rbp-D0h] BYREF
  ULONG cbSid; // [rsp+3Ch] [rbp-CCh] BYREF
  DWORD ReturnLength[2]; // [rsp+40h] [rbp-C8h] BYREF
  HANDLE TokenHandle; // [rsp+48h] [rbp-C0h] BYREF
  HANDLE DuplicateTokenHandle; // [rsp+50h] [rbp-B8h] BYREF
  HANDLE ExistingTokenHandle[4]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE pSid[80]; // [rsp+78h] [rbp-90h] BYREF
  WCHAR LibFileName[264]; // [rsp+C8h] [rbp-40h] BYREF
  WCHAR pszPath[264]; // [rsp+2D8h] [rbp+1D0h] BYREF

  ExistingTokenHandle[1] = (HANDLE)-2LL;
  ExistingTokenHandle[2] = &SystemSettings::DataModel::g_Datalayer;
  SystemSettings::DataModel::g_Datalayer = &CDataLayerBase::`vftable';
  qword_180409A98 = 0LL;
  qword_180409AA0 = 0LL;
  qword_180409AA8 = 0LL;
  qword_180409AB0 = 0LL;
  qword_180409AB8 = 0LL;
  qword_180409AC0 = 0LL;
  qword_180409AC8 = 0LL;
  qword_180409AD0 = 0LL;
  qword_180409AD8 = 0LL;
  qword_180409AE0 = 0LL;
  qword_180409AE8 = 0LL;
  qword_180409AF0 = 0LL;
  qword_180409AF8 = 0LL;
  dword_180409B00 = 0;
  memset_0(LibFileName, 0, 0x168uLL);
  v1 = &unk_180409B04;
  v2 = LibFileName;
  v3 = 2LL;
  do
  {
    *v1 = *(_OWORD *)v2;
    v1[1] = *((_OWORD *)v2 + 1);
    v1[2] = *((_OWORD *)v2 + 2);
    v1[3] = *((_OWORD *)v2 + 3);
    v1[4] = *((_OWORD *)v2 + 4);
    v1[5] = *((_OWORD *)v2 + 5);
    v1[6] = *((_OWORD *)v2 + 6);
    v1 += 8;
    *(v1 - 1) = *((_OWORD *)v2 + 7);
    v2 += 64;
    --v3;
  }
  while ( v3 );
  *v1 = *(_OWORD *)v2;
  v1[1] = *((_OWORD *)v2 + 1);
  v1[2] = *((_OWORD *)v2 + 2);
  v1[3] = *((_OWORD *)v2 + 3);
  v1[4] = *((_OWORD *)v2 + 4);
  v1[5] = *((_OWORD *)v2 + 5);
  *((_QWORD *)v1 + 12) = *((_QWORD *)v2 + 12);
  qword_180409C70 = 0LL;
  InitializeCriticalSectionEx(&stru_180409C78, 0, 0);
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
    qword_180409C70 = (__int64)Library;
  }
  else
  {
    Library = (HMODULE)qword_180409C70;
  }
  if ( Library )
  {
    if ( !qword_180409A98 )
    {
      qword_180409A98 = (__int64)GetProcAddress(Library, "ConfigOpenKey");
      Library = (HMODULE)qword_180409C70;
    }
    if ( !qword_180409AA0 )
    {
      qword_180409AA0 = (__int64)GetProcAddress(Library, "ConfigCloseKey");
      Library = (HMODULE)qword_180409C70;
    }
    if ( !qword_180409AA8 )
    {
      qword_180409AA8 = (__int64)GetProcAddress(Library, "GetConfigDword");
      Library = (HMODULE)qword_180409C70;
    }
    if ( !qword_180409AB0 )
    {
      qword_180409AB0 = (__int64)GetProcAddress(Library, "CreateConfigWriter");
      Library = (HMODULE)qword_180409C70;
    }
    if ( !qword_180409AB8 )
    {
      qword_180409AB8 = (__int64)GetProcAddress(Library, "SetConfigDword");
      Library = (HMODULE)qword_180409C70;
    }
    if ( !qword_180409AC0 )
    {
      qword_180409AC0 = (__int64)GetProcAddress(Library, "DestroyConfigWriter");
      Library = (HMODULE)qword_180409C70;
    }
    if ( !qword_180409AC8 )
    {
      qword_180409AC8 = (__int64)GetProcAddress(Library, "DelConfigValue");
      Library = (HMODULE)qword_180409C70;
    }
    if ( !qword_180409AD0 )
    {
      qword_180409AD0 = (__int64)GetProcAddress(Library, "GetProductVersion");
      Library = (HMODULE)qword_180409C70;
    }
    if ( !qword_180409AD8 )
    {
      qword_180409AD8 = (__int64)GetProcAddress(Library, "IsAMServiceEnabled");
      Library = (HMODULE)qword_180409C70;
    }
    if ( !qword_180409AE0 )
    {
      qword_180409AE0 = (__int64)GetProcAddress(Library, "InstallOfflineScan");
      Library = (HMODULE)qword_180409C70;
    }
    ProcAddress = (FARPROC)qword_180409AE8;
    if ( !qword_180409AE8 )
    {
      ProcAddress = GetProcAddress(Library, "EnableAntiMalware");
      qword_180409AE8 = (__int64)ProcAddress;
      Library = (HMODULE)qword_180409C70;
    }
    v6 = (FARPROC)qword_180409AF0;
    if ( !qword_180409AF0 )
    {
      v6 = GetProcAddress(Library, "DisableAntiMalware");
      qword_180409AF0 = (__int64)v6;
      ProcAddress = (FARPROC)qword_180409AE8;
    }
    if ( qword_180409A98
      && qword_180409AA0
      && qword_180409AA8
      && qword_180409AB0
      && qword_180409AB8
      && qword_180409AC0
      && qword_180409AC8
      && qword_180409AD0
      && qword_180409AD8
      && qword_180409AE0
      && ProcAddress
      && v6 )
    {
      LODWORD(qword_180409AF8) = 1;
      dword_180409B00 = 0;
      CurrentProcess = GetCurrentProcess();
      if ( !OpenProcessToken_0(CurrentProcess, 0xAu, &TokenHandle) )
      {
        GetLastError();
        GetLastError();
        goto LABEL_55;
      }
      v8 = TokenHandle;
      TokenInformation = 1;
      if ( NtQueryInformationToken(TokenHandle, TokenElevationType, &TokenInformation, 4u, &cbSid) >= 0 )
      {
        if ( TokenInformation == 2 )
        {
LABEL_61:
          dword_180409B00 = _LUAIsTokenAdmin(TokenHandle);
          goto LABEL_54;
        }
        if ( TokenInformation != 1 )
        {
LABEL_47:
          ReturnLength[0] = 8;
          if ( GetTokenInformation_0(TokenHandle, TokenLinkedToken, ExistingTokenHandle, 8u, ReturnLength)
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
            dword_180409B00 = TokenInformation;
            CloseHandle(ExistingTokenHandle[0]);
          }
          goto LABEL_54;
        }
        if ( NtQueryInformationToken(v8, TokenElevation, ReturnLength, 4u, &cbSid) >= 0 )
        {
          if ( !ReturnLength[0] )
            goto LABEL_47;
          goto LABEL_61;
        }
      }
LABEL_54:
      CloseHandle(TokenHandle);
LABEL_55:
      if ( dword_180409B00
        || (TokenInformation = 0, GetProductInfo(0xAu, 0, 0, 0, (PDWORD)&TokenInformation), TokenInformation == 119) )
      {
        HIDWORD(qword_180409AF8) = 1;
      }
    }
  }
  return (CDataLayerBase *)&SystemSettings::DataModel::g_Datalayer;
}
