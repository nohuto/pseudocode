/*
 * XREFs of ?_ProcessAutoRunFile@CMountPoint@@QEAAHXZ @ 0x180452080
 * Callers:
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x180302E40 (-DoAutorun@CAutoPlayParams@@QEAAJXZ.c)
 *     SHELL32_CMountPoint_ProcessAutoRunFile @ 0x18030C730 (SHELL32_CMountPoint_ProcessAutoRunFile.c)
 *     ?_ReadDesktopIni@CMtPtRemote@@AEAAXXZ @ 0x180497688 (-_ReadDesktopIni@CMtPtRemote@@AEAAXXZ.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A3F30 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800ADE34 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHEvaluateSystemCommandTemplate @ 0x1801075D0 (SHEvaluateSystemCommandTemplate.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     IsPathSafeForAutoplay @ 0x180437A08 (IsPathSafeForAutoplay.c)
 *     ?_QualifyCommandToDrive@CMountPoint@@IEAAXPEAGK@Z @ 0x180452944 (-_QualifyCommandToDrive@CMountPoint@@IEAAXPEAGK@Z.c)
 *     ?RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z @ 0x180452C78 (-RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z.c)
 */

__int64 __fastcall CMountPoint::_ProcessAutoRunFile(CMountPoint *this)
{
  unsigned int v2; // r12d
  bool v3; // zf
  __int64 v4; // rax
  const WCHAR *v6; // r15
  UINT v7; // esi
  signed int PrivateProfileStringW; // edi
  WCHAR *v9; // rdi
  __int16 v10; // r14
  char v11; // si
  unsigned int v12; // r8d
  void *v13; // rcx
  __int16 v14; // r14
  char v15; // si
  unsigned int v16; // r8d
  WCHAR *p_pszCmdTemplate; // r9
  const unsigned __int16 *v18; // rdx
  const WCHAR *FileNameW; // rax
  unsigned int v20; // r8d
  __int64 v21; // rax
  __int64 v22; // rax
  PWSTR ppszCommandLine; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C8h] BYREF
  PWSTR ppszApplication; // [rsp+48h] [rbp-C0h] BYREF
  PWSTR v26; // [rsp+50h] [rbp-B8h] BYREF
  WCHAR pszCmdTemplate; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int16 v28[263]; // [rsp+5Ah] [rbp-AEh] BYREF
  WCHAR Buffer[64]; // [rsp+268h] [rbp+160h] BYREF
  unsigned __int16 v30[64]; // [rsp+2E8h] [rbp+1E0h] BYREF
  WCHAR FileName[264]; // [rsp+368h] [rbp+260h] BYREF
  WCHAR v32[272]; // [rsp+578h] [rbp+470h] BYREF
  WCHAR ReturnedString[512]; // [rsp+798h] [rbp+690h] BYREF
  WCHAR Dst[520]; // [rsp+B98h] [rbp+A90h] BYREF

  v2 = 1;
  if ( *((_DWORD *)this + 143) )
    return v2;
  v3 = (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this) == 0;
  v4 = *(_QWORD *)this;
  if ( v3 )
  {
    if ( (*(unsigned int (__fastcall **)(CMountPoint *))(v4 + 360))(this)
      || (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 352LL))(this)
      || (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 472LL))(this) )
    {
LABEL_10:
      (*(void (__fastcall **)(CMountPoint *, const WCHAR *))(*(_QWORD *)this + 32LL))(this, L"Shell");
      (*(void (__fastcall **)(CMountPoint *, const wchar_t *))(*(_QWORD *)this + 32LL))(this, L"_Autorun");
      StringCchCopyW((char *)FileName, 260LL, (char *)this + 52);
      StringCchCatW(FileName, 260LL, (char *)L"AutoRun.inf");
      if ( !IsPathSafeForAutoplay(FileName) )
      {
LABEL_11:
        *((_DWORD *)this + 143) = 1;
        return 0LL;
      }
      v6 = L"AutoRun.Amd64";
      v7 = SetErrorMode(1u);
      if ( !(unsigned int)PathFileExistsAndAttributesW(FileName, 0LL) )
      {
        SetErrorMode(v7);
        goto LABEL_11;
      }
      WritePrivateProfileStringW(0LL, 0LL, 0LL, FileName);
      PrivateProfileStringW = GetPrivateProfileStringW(
                                L"AutoRun.Amd64",
                                0LL,
                                &c_szNULL,
                                ReturnedString,
                                0x200u,
                                FileName);
      if ( !PrivateProfileStringW )
      {
        v6 = L"AutoRun";
        PrivateProfileStringW = GetPrivateProfileStringW(L"AutoRun", 0LL, &c_szNULL, ReturnedString, 0x200u, FileName);
      }
      SetErrorMode(v7);
      if ( PrivateProfileStringW < 4 )
      {
        v2 = 0;
      }
      else
      {
        v9 = ReturnedString;
        if ( ReturnedString[0] )
        {
          while ( 1 )
          {
            GetPrivateProfileStringW(v6, v9, &c_szNULL, &pszCmdTemplate, 0x104u, FileName);
            if ( !StrCmpICW(v9, L"open") )
            {
              if ( !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this) )
                goto LABEL_58;
              v10 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 232LL))(this);
              v11 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 240LL))(this);
              CMountPoint::_QualifyCommandToDrive(this, &pszCmdTemplate, v12);
              pv = 0LL;
              ppszCommandLine = 0LL;
              CoTaskMemFree(0LL);
              CoTaskMemFree(pv);
              if ( SHEvaluateSystemCommandTemplate(&pszCmdTemplate, (PWSTR *)&pv, &ppszCommandLine, 0LL) >= 0 )
                CRegSupport::RSSetTextValue(this, L"shell\\AutoRun\\command", 0LL, ppszCommandLine, 0xFFFFFFFF);
              LoadStringW(g_hinst, ((v11 & 6) != 0) + 17419, Buffer, 64);
              CRegSupport::RSSetTextValue(this, L"shell\\AutoRun", 0LL, Buffer, 0xFFFFFFFF);
              CRegSupport::RSSetTextValue(
                this,
                L"shell\\AutoRun",
                L"SetWorkingDirectoryFromTarget",
                &pszPath,
                0xFFFFFFFF);
              if ( (v10 & 0xFE0) != 0 )
                CRegSupport::RSSetTextValue(this, L"Shell", 0LL, L"AutoRun", 0xFFFFFFFF);
              CoTaskMemFree(ppszCommandLine);
              v13 = pv;
              goto LABEL_33;
            }
            if ( !StrCmpICW(v9, L"ShellExecute") )
            {
              if ( !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this) )
                goto LABEL_58;
              v14 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 232LL))(this);
              v15 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 240LL))(this);
              if ( !ExpandEnvironmentStringsW(
                      L"\"%windir%\\system32\\RunDLL32.EXE\" Shell32.DLL,ShellExec_RunDLL ",
                      Dst,
                      0x208u) )
                goto LABEL_58;
              CMountPoint::_QualifyCommandToDrive(this, &pszCmdTemplate, v16);
              StringCchCatW(Dst, 520LL, (char *)&pszCmdTemplate);
              CRegSupport::RSSetTextValue(this, L"shell\\AutoRun\\command", 0LL, Dst, 0xFFFFFFFF);
              ppszApplication = 0LL;
              ppszCommandLine = 0LL;
              CoTaskMemFree(0LL);
              CoTaskMemFree(ppszApplication);
              if ( SHEvaluateSystemCommandTemplate(&pszCmdTemplate, &ppszApplication, &ppszCommandLine, 0LL) >= 0 )
                CRegSupport::RSSetTextValue(this, L"shell\\AutoRun", L"ShellExecute", ppszCommandLine, 0xFFFFFFFF);
              LoadStringW(g_hinst, ((v15 & 6) != 0) + 17419, &pszCmdTemplate, 260);
              CRegSupport::RSSetTextValue(this, L"shell\\AutoRun", 0LL, &pszCmdTemplate, 0xFFFFFFFF);
              CRegSupport::RSSetTextValue(
                this,
                L"shell\\AutoRun",
                L"SetWorkingDirectoryFromTarget",
                &pszPath,
                0xFFFFFFFF);
              if ( (v14 & 0xFE0) != 0 )
                CRegSupport::RSSetTextValue(this, L"Shell", 0LL, L"AutoRun", 0xFFFFFFFF);
              CoTaskMemFree(ppszCommandLine);
              v13 = ppszApplication;
LABEL_33:
              CoTaskMemFree(v13);
              goto LABEL_58;
            }
            if ( !StrCmpICW(v9, L"Icon") )
            {
              StringCchCopyW((char *)v32, 272LL, (char *)this + 52);
              StringCchCatW(v32, 272LL, (char *)&pszCmdTemplate);
              v26 = 0LL;
              ppszCommandLine = 0LL;
              CoTaskMemFree(0LL);
              CoTaskMemFree(v26);
              if ( SHEvaluateSystemCommandTemplate(v32, &v26, &ppszCommandLine, 0LL) >= 0 )
                CRegSupport::RSSetTextValue(this, L"_Autorun\\DefaultIcon", 0LL, ppszCommandLine, 0xFFFFFFFF);
              CoTaskMemFree(ppszCommandLine);
              CoTaskMemFree(v26);
              goto LABEL_58;
            }
            if ( StrCmpICW(v9, L"Action") )
            {
              if ( StrCmpICW(v9, L"Label") )
              {
                if ( StrCmpICW(v9, L"shell") || StrCmpICW(&pszCmdTemplate, L"open") )
                {
                  if ( !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this)
                    || !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 624LL))(this) )
                  {
                    goto LABEL_58;
                  }
                  FileNameW = PathFindFileNameW(v9);
                  if ( lstrcmpiW(FileNameW, L"command") )
                    CRegSupport::RSSetTextValue(this, v9, L"SetWorkingDirectoryFromTarget", &pszPath, 0xFFFFFFFF);
                  else
                    CMountPoint::_QualifyCommandToDrive(this, &pszCmdTemplate, v20);
                  p_pszCmdTemplate = &pszCmdTemplate;
                }
                else
                {
                  if ( !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this) )
                    goto LABEL_58;
                  p_pszCmdTemplate = (WCHAR *)L"Autorun";
                }
                v18 = v9;
              }
              else
              {
                p_pszCmdTemplate = &pszCmdTemplate;
                v18 = L"_Autorun\\DefaultLabel";
              }
            }
            else
            {
              if ( !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this) )
                goto LABEL_58;
              if ( pszCmdTemplate == 64 )
              {
                StringCchCopyW((char *)v32, 272LL, (char *)L"@");
                StringCchCatW(v32, 272LL, (char *)this + 52);
                StringCchCatW(v32, 272LL, (char *)v28);
                p_pszCmdTemplate = v32;
              }
              else
              {
                p_pszCmdTemplate = &pszCmdTemplate;
              }
              v18 = L"_Autorun\\Action";
            }
            CRegSupport::RSSetTextValue(this, v18, 0LL, p_pszCmdTemplate, 0xFFFFFFFF);
LABEL_58:
            v21 = -1LL;
            do
              ++v21;
            while ( v9[v21] );
            v9 += v21 + 1;
            if ( !*v9 )
            {
              v2 = 1;
              break;
            }
          }
        }
        if ( (*(unsigned int (__fastcall **)(CMountPoint *, const unsigned __int16 *))(*(_QWORD *)this + 16LL))(
               this,
               L"shell\\AutoRun") )
        {
          v22 = *(_QWORD *)this;
          LODWORD(ppszCommandLine) = 128;
          if ( (*(unsigned int (__fastcall **)(CMountPoint *, const wchar_t *, _QWORD, unsigned __int16 *, PWSTR *))(v22 + 88))(
                 this,
                 L"_Autorun\\Action",
                 0LL,
                 v30,
                 &ppszCommandLine) )
          {
            CRegSupport::RSSetTextValue(this, L"shell\\AutoRun", 0LL, v30, 0xFFFFFFFF);
          }
        }
      }
    }
  }
  else if ( (*(unsigned int (__fastcall **)(CMountPoint *))(v4 + 488))(this)
         && (!CMtPtLocal::CanUseVolume(this) || (*(_DWORD *)(*((_QWORD *)this + 72) + 56LL) & 0x101) == 1) )
  {
    goto LABEL_10;
  }
  *((_DWORD *)this + 143) = 1;
  return v2;
}
