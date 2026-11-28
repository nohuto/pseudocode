/*
 * XREFs of ?_ProcessAutoRunFile@CMountPoint@@QEAAHXZ @ 0x1803BF294
 * Callers:
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x1802564F8 (-DoAutorun@CAutoPlayParams@@QEAAJXZ.c)
 *     SHELL32_CMountPoint_ProcessAutoRunFile @ 0x180260770 (SHELL32_CMountPoint_ProcessAutoRunFile.c)
 *     ?_ReadDesktopIni@CMtPtRemote@@AEAAXXZ @ 0x180408FE0 (-_ReadDesktopIni@CMtPtRemote@@AEAAXXZ.c)
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800288F4 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800802D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     SHEvaluateSystemCommandTemplateWithOptions @ 0x1800A649C (SHEvaluateSystemCommandTemplateWithOptions.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_QualifyCommandToDrive@CMountPoint@@IEAAXPEAGK@Z @ 0x1803BFC80 (-_QualifyCommandToDrive@CMountPoint@@IEAAXPEAGK@Z.c)
 *     ?RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z @ 0x1803C0024 (-RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z.c)
 */

__int64 __fastcall CMountPoint::_ProcessAutoRunFile(CMountPoint *this)
{
  unsigned int v2; // r13d
  bool v3; // zf
  __int64 v4; // rax
  char *v5; // r14
  __int64 v6; // rcx
  WCHAR *v7; // rax
  int v8; // edx
  __int64 v9; // rax
  WCHAR *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r8
  char *v13; // rax
  WCHAR v14; // r9
  WCHAR *v15; // rax
  const WCHAR *v16; // r12
  UINT v17; // esi
  __int64 result; // rax
  signed int PrivateProfileStringW; // ebx
  WCHAR *v20; // rsi
  __int16 v21; // r14
  char v22; // r15
  unsigned int v23; // r8d
  int v24; // eax
  unsigned __int16 *v25; // rbx
  __int16 v26; // r14
  char v27; // r15
  unsigned int v28; // r8d
  int v29; // eax
  unsigned __int16 *v30; // rbx
  int v31; // eax
  unsigned __int16 *v32; // rbx
  __int64 v33; // rdx
  unsigned __int16 *v34; // rcx
  unsigned __int16 v35; // ax
  unsigned __int16 *v36; // rax
  unsigned __int16 *p_pszStr1; // r9
  const unsigned __int16 *v38; // rdx
  const WCHAR *FileNameW; // rax
  unsigned int v40; // r8d
  __int64 v41; // rax
  __int64 v42; // rax
  unsigned __int16 *v43; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID v45; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID v46; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR pszStr1; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v48[263]; // [rsp+52h] [rbp-AEh] BYREF
  WCHAR Buffer[64]; // [rsp+260h] [rbp+160h] BYREF
  unsigned __int16 v50[64]; // [rsp+2E0h] [rbp+1E0h] BYREF
  WCHAR FileName[264]; // [rsp+360h] [rbp+260h] BYREF
  unsigned __int16 v52[272]; // [rsp+570h] [rbp+470h] BYREF
  WCHAR ReturnedString[512]; // [rsp+790h] [rbp+690h] BYREF
  WCHAR Dst[520]; // [rsp+B90h] [rbp+A90h] BYREF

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
      goto LABEL_10;
    }
  }
  else if ( (*(unsigned int (__fastcall **)(CMountPoint *))(v4 + 488))(this)
         && (!CMtPtLocal::CanUseVolume(this) || (*(_DWORD *)(*((_QWORD *)this + 72) + 56LL) & 0x101) == 1) )
  {
LABEL_10:
    (*(void (__fastcall **)(CMountPoint *, const WCHAR *))(*(_QWORD *)this + 32LL))(this, L"Shell");
    (*(void (__fastcall **)(CMountPoint *, const wchar_t *))(*(_QWORD *)this + 32LL))(this, L"_Autorun");
    v5 = (char *)this + 52;
    StringCchCopyW((char *)FileName, 260LL, (char *)this + 52);
    v6 = 260LL;
    v7 = FileName;
    do
    {
      if ( !*v7 )
        break;
      ++v7;
      --v6;
    }
    while ( v6 );
    v8 = -2147024809;
    if ( v6 )
    {
      v8 = 0;
      v9 = 260 - v6;
    }
    else
    {
      v9 = 0LL;
    }
    if ( v8 >= 0 )
    {
      v10 = &FileName[v9];
      v11 = 260 - v9;
      if ( v9 != 260 )
      {
        v12 = 2147483646LL;
        v13 = (char *)((char *)L"AutoRun.inf" - (char *)v10);
        do
        {
          if ( !v12 )
            break;
          v14 = *(_WORD *)&v13[(_QWORD)v10];
          if ( !v14 )
            break;
          *v10 = v14;
          --v12;
          ++v10;
          --v11;
        }
        while ( v11 );
      }
      v15 = v10 - 1;
      if ( v11 )
        v15 = v10;
      *v15 = 0;
    }
    v16 = L"AutoRun.Amd64";
    v17 = SetErrorMode(1u);
    if ( !(unsigned int)PathFileExistsAndAttributesW(FileName, 0LL) )
    {
      SetErrorMode(v17);
      result = 0LL;
      *((_DWORD *)this + 143) = 1;
      return result;
    }
    WritePrivateProfileStringW(0LL, 0LL, 0LL, FileName);
    PrivateProfileStringW = GetPrivateProfileStringW(L"AutoRun.Amd64", 0LL, &c_szNULL, ReturnedString, 0x200u, FileName);
    if ( !PrivateProfileStringW )
    {
      v16 = L"AutoRun";
      PrivateProfileStringW = GetPrivateProfileStringW(L"AutoRun", 0LL, &c_szNULL, ReturnedString, 0x200u, FileName);
    }
    SetErrorMode(v17);
    if ( PrivateProfileStringW < 4 )
    {
      v2 = 0;
    }
    else
    {
      v20 = ReturnedString;
      if ( ReturnedString[0] )
      {
        while ( 1 )
        {
          GetPrivateProfileStringW(v16, v20, &c_szNULL, &pszStr1, 0x104u, FileName);
          if ( !StrCmpICW(v20, L"open") )
            break;
          if ( !StrCmpICW(v20, L"ShellExecute") )
          {
            if ( !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this) )
              goto LABEL_76;
            v26 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 232LL))(this);
            v27 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 240LL))(this);
            if ( ExpandEnvironmentStringsW(
                   L"\"%windir%\\system32\\RunDLL32.EXE\" Shell32.DLL,ShellExec_RunDLL ",
                   Dst,
                   0x208u) )
            {
              CMountPoint::_QualifyCommandToDrive(this, &pszStr1, v28);
              StringCchCatW(Dst, 520LL, (char *)&pszStr1);
              CRegSupport::RSSetTextValue(this, L"shell\\AutoRun\\command", 0LL, Dst, 0xFFFFFFFF);
              v45 = 0LL;
              v43 = 0LL;
              CoTaskMemFree(0LL);
              CoTaskMemFree(v45);
              v29 = SHEvaluateSystemCommandTemplateWithOptions(&pszStr1, 0, (LPWSTR *)&v45, (void **)&v43, 0LL);
              v30 = v43;
              if ( v29 >= 0 )
                CRegSupport::RSSetTextValue(this, L"shell\\AutoRun", L"ShellExecute", v43, 0xFFFFFFFF);
              LoadStringW(g_hinst, ((v27 & 6) != 0) + 17419, &pszStr1, 260);
              CRegSupport::RSSetTextValue(this, L"shell\\AutoRun", 0LL, &pszStr1, 0xFFFFFFFF);
              CRegSupport::RSSetTextValue(
                this,
                L"shell\\AutoRun",
                L"SetWorkingDirectoryFromTarget",
                &pszPath,
                0xFFFFFFFF);
              if ( (v26 & 0xFE0) != 0 )
                CRegSupport::RSSetTextValue(this, L"Shell", 0LL, L"AutoRun", 0xFFFFFFFF);
              CoTaskMemFree(v30);
              CoTaskMemFree(v45);
            }
            goto LABEL_75;
          }
          if ( !StrCmpICW(v20, L"Icon") )
          {
            StringCchCopyW((char *)v52, 272LL, v5);
            StringCchCatW(v52, 272LL, (char *)&pszStr1);
            v46 = 0LL;
            v43 = 0LL;
            CoTaskMemFree(0LL);
            CoTaskMemFree(v46);
            v31 = SHEvaluateSystemCommandTemplateWithOptions(v52, 0, (LPWSTR *)&v46, (void **)&v43, 0LL);
            v32 = v43;
            if ( v31 >= 0 )
              CRegSupport::RSSetTextValue(this, L"_Autorun\\DefaultIcon", 0LL, v43, 0xFFFFFFFF);
            CoTaskMemFree(v32);
            CoTaskMemFree(v46);
            goto LABEL_76;
          }
          if ( !StrCmpICW(v20, L"Action") )
          {
            if ( !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this) )
              goto LABEL_76;
            if ( pszStr1 == 64 )
            {
              v33 = 272LL;
              v34 = v52;
              do
              {
                if ( v33 == -2147483374 )
                  break;
                v35 = *(unsigned __int16 *)((char *)v34 + (char *)L"@" - (char *)v52);
                if ( !v35 )
                  break;
                *v34++ = v35;
                --v33;
              }
              while ( v33 );
              v36 = v34 - 1;
              if ( v33 )
                v36 = v34;
              *v36 = 0;
              StringCchCatW(v52, 272LL, v5);
              StringCchCatW(v52, 272LL, (char *)v48);
              p_pszStr1 = v52;
            }
            else
            {
              p_pszStr1 = &pszStr1;
            }
            v38 = L"_Autorun\\Action";
            goto LABEL_62;
          }
          if ( StrCmpICW(v20, L"Label") )
          {
            if ( !StrCmpICW(v20, L"shell") && !StrCmpICW(&pszStr1, L"open") )
            {
              if ( (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this) )
                CRegSupport::RSSetTextValue(this, v20, 0LL, L"Autorun", 0xFFFFFFFF);
              goto LABEL_76;
            }
            if ( (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this)
              && (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 624LL))(this) )
            {
              FileNameW = PathFindFileNameW(v20);
              if ( lstrcmpiW(FileNameW, L"command") )
                CRegSupport::RSSetTextValue(this, v20, L"SetWorkingDirectoryFromTarget", &pszPath, 0xFFFFFFFF);
              else
                CMountPoint::_QualifyCommandToDrive(this, &pszStr1, v40);
              p_pszStr1 = &pszStr1;
              v38 = v20;
LABEL_62:
              CRegSupport::RSSetTextValue(this, v38, 0LL, p_pszStr1, 0xFFFFFFFF);
            }
          }
          else
          {
            CRegSupport::RSSetTextValue(this, L"_Autorun\\DefaultLabel", 0LL, &pszStr1, 0xFFFFFFFF);
          }
LABEL_76:
          v41 = -1LL;
          do
            v3 = v20[++v41] == 0;
          while ( !v3 );
          v20 += v41 + 1;
          if ( !*v20 )
            goto LABEL_79;
        }
        if ( !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this) )
          goto LABEL_76;
        v21 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 232LL))(this);
        v22 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 240LL))(this);
        CMountPoint::_QualifyCommandToDrive(this, &pszStr1, v23);
        pv = 0LL;
        v43 = 0LL;
        CoTaskMemFree(0LL);
        CoTaskMemFree(pv);
        v24 = SHEvaluateSystemCommandTemplateWithOptions(&pszStr1, 0, (LPWSTR *)&pv, (void **)&v43, 0LL);
        v25 = v43;
        if ( v24 >= 0 )
          CRegSupport::RSSetTextValue(this, L"shell\\AutoRun\\command", 0LL, v43, 0xFFFFFFFF);
        LoadStringW(g_hinst, ((v22 & 6) != 0) + 17419, Buffer, 64);
        CRegSupport::RSSetTextValue(this, L"shell\\AutoRun", 0LL, Buffer, 0xFFFFFFFF);
        CRegSupport::RSSetTextValue(this, L"shell\\AutoRun", L"SetWorkingDirectoryFromTarget", &pszPath, 0xFFFFFFFF);
        if ( (v21 & 0xFE0) != 0 )
          CRegSupport::RSSetTextValue(this, L"Shell", 0LL, L"AutoRun", 0xFFFFFFFF);
        CoTaskMemFree(v25);
        CoTaskMemFree(pv);
LABEL_75:
        v5 = (char *)this + 52;
        goto LABEL_76;
      }
LABEL_79:
      if ( (*(unsigned int (__fastcall **)(CMountPoint *, const unsigned __int16 *))(*(_QWORD *)this + 16LL))(
             this,
             L"shell\\AutoRun") )
      {
        v42 = *(_QWORD *)this;
        LODWORD(pv) = 128;
        if ( (*(unsigned int (__fastcall **)(CMountPoint *, const unsigned __int16 *, _QWORD, unsigned __int16 *, LPVOID *))(v42 + 88))(
               this,
               L"_Autorun\\Action",
               0LL,
               v50,
               &pv) )
        {
          CRegSupport::RSSetTextValue(this, L"shell\\AutoRun", 0LL, v50, 0xFFFFFFFF);
        }
      }
    }
  }
  *((_DWORD *)this + 143) = 1;
  return v2;
}
