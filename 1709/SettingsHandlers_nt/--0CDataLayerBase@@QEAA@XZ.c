/*
 * XREFs of ??0CDataLayerBase@@QEAA@XZ @ 0x18000A7A0
 * Callers:
 *     ??0CDataLayer@DataModel@SystemSettings@@QEAA@XZ @ 0x18000C6B8 (--0CDataLayer@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000C644 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     OpenProcessToken_0 @ 0x1800168E9 (OpenProcessToken_0.c)
 *     GetTokenInformation_0 @ 0x1800168EF (GetTokenInformation_0.c)
 *     CreateWellKnownSid_0 @ 0x180016A11 (CreateWellKnownSid_0.c)
 *     CheckTokenMembership_0 @ 0x180019767 (CheckTokenMembership_0.c)
 *     ?_LUAIsTokenAdmin@@YAHPEAX@Z @ 0x180241CEC (-_LUAIsTokenAdmin@@YAHPEAX@Z.c)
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
  qword_1803BC848 = 0LL;
  xmmword_1803BC850 = 0LL;
  xmmword_1803BC860 = 0LL;
  xmmword_1803BC870 = 0LL;
  xmmword_1803BC880 = 0LL;
  xmmword_1803BC890 = 0LL;
  qword_1803BC8A0 = 0LL;
  qword_1803BC8A8 = 0LL;
  dword_1803BC8B0 = 0;
  memset_0(LibFileName, 0, 0x168uLL);
  v1 = &unk_1803BC8B4;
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
  qword_1803BCA20 = 0LL;
  InitializeCriticalSectionEx(&stru_1803BCA28, 0, 0);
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
    qword_1803BCA20 = (__int64)Library;
  }
  else
  {
    Library = (HMODULE)qword_1803BCA20;
  }
  if ( Library )
  {
    if ( !qword_1803BC848 )
    {
      qword_1803BC848 = (__int64)GetProcAddress(Library, "ConfigOpenKey");
      Library = (HMODULE)qword_1803BCA20;
    }
    if ( !(_QWORD)xmmword_1803BC850 )
    {
      *(_QWORD *)&xmmword_1803BC850 = GetProcAddress(Library, "ConfigCloseKey");
      Library = (HMODULE)qword_1803BCA20;
    }
    if ( !*((_QWORD *)&xmmword_1803BC850 + 1) )
    {
      *((_QWORD *)&xmmword_1803BC850 + 1) = GetProcAddress(Library, "GetConfigDword");
      Library = (HMODULE)qword_1803BCA20;
    }
    if ( !(_QWORD)xmmword_1803BC860 )
    {
      *(_QWORD *)&xmmword_1803BC860 = GetProcAddress(Library, "CreateConfigWriter");
      Library = (HMODULE)qword_1803BCA20;
    }
    if ( !*((_QWORD *)&xmmword_1803BC860 + 1) )
    {
      *((_QWORD *)&xmmword_1803BC860 + 1) = GetProcAddress(Library, "SetConfigDword");
      Library = (HMODULE)qword_1803BCA20;
    }
    if ( !(_QWORD)xmmword_1803BC870 )
    {
      *(_QWORD *)&xmmword_1803BC870 = GetProcAddress(Library, "DestroyConfigWriter");
      Library = (HMODULE)qword_1803BCA20;
    }
    if ( !*((_QWORD *)&xmmword_1803BC870 + 1) )
    {
      *((_QWORD *)&xmmword_1803BC870 + 1) = GetProcAddress(Library, "DelConfigValue");
      Library = (HMODULE)qword_1803BCA20;
    }
    if ( !(_QWORD)xmmword_1803BC880 )
    {
      *(_QWORD *)&xmmword_1803BC880 = GetProcAddress(Library, "GetProductVersion");
      Library = (HMODULE)qword_1803BCA20;
    }
    if ( !*((_QWORD *)&xmmword_1803BC880 + 1) )
    {
      *((_QWORD *)&xmmword_1803BC880 + 1) = GetProcAddress(Library, "IsAMServiceEnabled");
      Library = (HMODULE)qword_1803BCA20;
    }
    if ( !(_QWORD)xmmword_1803BC890 )
    {
      *(_QWORD *)&xmmword_1803BC890 = GetProcAddress(Library, "InstallOfflineScan");
      Library = (HMODULE)qword_1803BCA20;
    }
    ProcAddress = (FARPROC)*((_QWORD *)&xmmword_1803BC890 + 1);
    if ( !*((_QWORD *)&xmmword_1803BC890 + 1) )
    {
      ProcAddress = GetProcAddress(Library, "EnableAntiMalware");
      *((_QWORD *)&xmmword_1803BC890 + 1) = ProcAddress;
      Library = (HMODULE)qword_1803BCA20;
    }
    v6 = (FARPROC)qword_1803BC8A0;
    if ( !qword_1803BC8A0 )
    {
      v6 = GetProcAddress(Library, "DisableAntiMalware");
      qword_1803BC8A0 = (__int64)v6;
      ProcAddress = (FARPROC)*((_QWORD *)&xmmword_1803BC890 + 1);
    }
    if ( qword_1803BC848
      && (_QWORD)xmmword_1803BC850
      && *((_QWORD *)&xmmword_1803BC850 + 1)
      && (_QWORD)xmmword_1803BC860
      && *((_QWORD *)&xmmword_1803BC860 + 1)
      && (_QWORD)xmmword_1803BC870
      && *((_QWORD *)&xmmword_1803BC870 + 1)
      && (_QWORD)xmmword_1803BC880
      && *((_QWORD *)&xmmword_1803BC880 + 1)
      && (_QWORD)xmmword_1803BC890
      && ProcAddress
      && v6 )
    {
      LODWORD(qword_1803BC8A8) = 1;
      dword_1803BC8B0 = 0;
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
          dword_1803BC8B0 = _LUAIsTokenAdmin(TokenHandle);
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
            dword_1803BC8B0 = TokenInformation;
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
      if ( dword_1803BC8B0
        || (TokenInformation = 0, GetProductInfo(0xAu, 0, 0, 0, (PDWORD)&TokenInformation), TokenInformation == 119) )
      {
        HIDWORD(qword_1803BC8A8) = 1;
      }
    }
  }
  return (CDataLayerBase *)&SystemSettings::DataModel::g_Datalayer;
}
