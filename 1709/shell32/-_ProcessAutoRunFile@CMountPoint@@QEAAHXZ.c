/*
 * XREFs of ?_ProcessAutoRunFile@CMountPoint@@QEAAHXZ @ 0x1803C37F4
 * Callers:
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x180253F98 (-DoAutorun@CAutoPlayParams@@QEAAJXZ.c)
 *     SHELL32_CMountPoint_ProcessAutoRunFile @ 0x18025D9A0 (SHELL32_CMountPoint_ProcessAutoRunFile.c)
 *     ?_ReadDesktopIni@CMtPtRemote@@AEAAXXZ @ 0x18040B680 (-_ReadDesktopIni@CMtPtRemote@@AEAAXXZ.c)
 * Callees:
 *     SHEvaluateSystemCommandTemplateWithOptions @ 0x180070BCC (SHEvaluateSystemCommandTemplateWithOptions.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x18008DF9C (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800C9700 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_QualifyCommandToDrive@CMountPoint@@IEAAXPEAGK@Z @ 0x1803C41D8 (-_QualifyCommandToDrive@CMountPoint@@IEAAXPEAGK@Z.c)
 *     ?RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z @ 0x1803C4574 (-RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z.c)
 */

__int64 __fastcall CMountPoint::_ProcessAutoRunFile(CMountPoint *this)
{
  unsigned int v2; // r13d
  bool v3; // zf
  __int64 v4; // rax
  char *v5; // r14
  __int64 v6; // rcx
  WCHAR *v7; // rax
  __int64 v8; // rax
  WCHAR *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  char *v12; // rax
  WCHAR v13; // r9
  WCHAR *v14; // rax
  const WCHAR *v15; // r12
  UINT v16; // esi
  __int64 result; // rax
  signed int PrivateProfileStringW; // ebx
  WCHAR *v19; // rsi
  __int16 v20; // r14
  char v21; // r15
  unsigned int v22; // r8d
  int v23; // eax
  unsigned __int16 *v24; // rbx
  __int16 v25; // r14
  char v26; // r15
  unsigned int v27; // r8d
  int v28; // eax
  unsigned __int16 *v29; // rbx
  int v30; // eax
  unsigned __int16 *v31; // rbx
  __int64 v32; // rdx
  unsigned __int16 *v33; // rcx
  unsigned __int16 v34; // ax
  unsigned __int16 *v35; // rax
  unsigned __int16 *p_pszStr1; // r9
  const unsigned __int16 *v37; // rdx
  const WCHAR *FileNameW; // rax
  unsigned int v39; // r8d
  __int64 v40; // rax
  __int64 v41; // rax
  unsigned __int16 *v42; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID v44; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID v45; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR pszStr1; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v47[263]; // [rsp+52h] [rbp-AEh] BYREF
  WCHAR Buffer[64]; // [rsp+260h] [rbp+160h] BYREF
  unsigned __int16 v49[64]; // [rsp+2E0h] [rbp+1E0h] BYREF
  WCHAR FileName[264]; // [rsp+360h] [rbp+260h] BYREF
  unsigned __int16 v51[272]; // [rsp+570h] [rbp+470h] BYREF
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
    if ( v6 )
      v8 = 260 - v6;
    else
      v8 = 0LL;
    if ( v6 )
    {
      v9 = &FileName[v8];
      v10 = 260 - v8;
      if ( v8 != 260 )
      {
        v11 = 2147483646LL;
        v12 = (char *)((char *)L"AutoRun.inf" - (char *)v9);
        do
        {
          if ( !v11 )
            break;
          v13 = *(_WORD *)&v12[(_QWORD)v9];
          if ( !v13 )
            break;
          *v9 = v13;
          --v11;
          ++v9;
          --v10;
        }
        while ( v10 );
      }
      v14 = v9 - 1;
      if ( v10 )
        v14 = v9;
      *v14 = 0;
    }
    v15 = L"AutoRun.Amd64";
    v16 = SetErrorMode(1u);
    if ( !(unsigned int)PathFileExistsAndAttributesW(FileName, 0LL) )
    {
      SetErrorMode(v16);
      result = 0LL;
      *((_DWORD *)this + 143) = 1;
      return result;
    }
    WritePrivateProfileStringW(0LL, 0LL, 0LL, FileName);
    PrivateProfileStringW = GetPrivateProfileStringW(L"AutoRun.Amd64", 0LL, &c_szNULL, ReturnedString, 0x200u, FileName);
    if ( !PrivateProfileStringW )
    {
      v15 = L"AutoRun";
      PrivateProfileStringW = GetPrivateProfileStringW(L"AutoRun", 0LL, &c_szNULL, ReturnedString, 0x200u, FileName);
    }
    SetErrorMode(v16);
    if ( PrivateProfileStringW < 4 )
    {
      v2 = 0;
    }
    else
    {
      v19 = ReturnedString;
      if ( ReturnedString[0] )
      {
        while ( 1 )
        {
          GetPrivateProfileStringW(v15, v19, &c_szNULL, &pszStr1, 0x104u, FileName);
          if ( !StrCmpICW(v19, L"open") )
            break;
          if ( !StrCmpICW(v19, L"ShellExecute") )
          {
            if ( !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this) )
              goto LABEL_76;
            v25 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 232LL))(this);
            v26 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 240LL))(this);
            if ( ExpandEnvironmentStringsW(
                   L"\"%windir%\\system32\\RunDLL32.EXE\" Shell32.DLL,ShellExec_RunDLL ",
                   Dst,
                   0x208u) )
            {
              CMountPoint::_QualifyCommandToDrive(this, &pszStr1, v27);
              StringCchCatW(Dst, 520LL, (char *)&pszStr1);
              CRegSupport::RSSetTextValue(this, L"shell\\AutoRun\\command", 0LL, Dst, 0xFFFFFFFF);
              v44 = 0LL;
              v42 = 0LL;
              CoTaskMemFree(0LL);
              CoTaskMemFree(v44);
              v28 = SHEvaluateSystemCommandTemplateWithOptions(&pszStr1, 0, (LPWSTR *)&v44, &v42, 0LL);
              v29 = v42;
              if ( v28 >= 0 )
                CRegSupport::RSSetTextValue(this, L"shell\\AutoRun", L"ShellExecute", v42, 0xFFFFFFFF);
              LoadStringW(g_hinst, ((v26 & 6) != 0) + 17419, &pszStr1, 260);
              CRegSupport::RSSetTextValue(this, L"shell\\AutoRun", 0LL, &pszStr1, 0xFFFFFFFF);
              CRegSupport::RSSetTextValue(
                this,
                L"shell\\AutoRun",
                L"SetWorkingDirectoryFromTarget",
                &pszStart,
                0xFFFFFFFF);
              if ( (v25 & 0xFE0) != 0 )
                CRegSupport::RSSetTextValue(this, L"Shell", 0LL, L"AutoRun", 0xFFFFFFFF);
              CoTaskMemFree(v29);
              CoTaskMemFree(v44);
            }
            goto LABEL_75;
          }
          if ( !StrCmpICW(v19, L"Icon") )
          {
            StringCchCopyW((char *)v51, 272LL, v5);
            StringCchCatW(v51, 272LL, (char *)&pszStr1);
            v45 = 0LL;
            v42 = 0LL;
            CoTaskMemFree(0LL);
            CoTaskMemFree(v45);
            v30 = SHEvaluateSystemCommandTemplateWithOptions(v51, 0, (LPWSTR *)&v45, &v42, 0LL);
            v31 = v42;
            if ( v30 >= 0 )
              CRegSupport::RSSetTextValue(this, L"_Autorun\\DefaultIcon", 0LL, v42, 0xFFFFFFFF);
            CoTaskMemFree(v31);
            CoTaskMemFree(v45);
            goto LABEL_76;
          }
          if ( !StrCmpICW(v19, L"Action") )
          {
            if ( !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this) )
              goto LABEL_76;
            if ( pszStr1 == 64 )
            {
              v32 = 272LL;
              v33 = v51;
              do
              {
                if ( v32 == -2147483374 )
                  break;
                v34 = *(unsigned __int16 *)((char *)v33 + (char *)L"@" - (char *)v51);
                if ( !v34 )
                  break;
                *v33++ = v34;
                --v32;
              }
              while ( v32 );
              v35 = v33 - 1;
              if ( v32 )
                v35 = v33;
              *v35 = 0;
              StringCchCatW(v51, 272LL, v5);
              StringCchCatW(v51, 272LL, (char *)v47);
              p_pszStr1 = v51;
            }
            else
            {
              p_pszStr1 = &pszStr1;
            }
            v37 = L"_Autorun\\Action";
            goto LABEL_62;
          }
          if ( StrCmpICW(v19, L"Label") )
          {
            if ( !StrCmpICW(v19, L"shell") && !StrCmpICW(&pszStr1, L"open") )
            {
              if ( (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this) )
                CRegSupport::RSSetTextValue(this, v19, 0LL, L"Autorun", 0xFFFFFFFF);
              goto LABEL_76;
            }
            if ( (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this)
              && (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 624LL))(this) )
            {
              FileNameW = PathFindFileNameW(v19);
              if ( lstrcmpiW(FileNameW, L"command") )
                CRegSupport::RSSetTextValue(this, v19, L"SetWorkingDirectoryFromTarget", &pszStart, 0xFFFFFFFF);
              else
                CMountPoint::_QualifyCommandToDrive(this, &pszStr1, v39);
              p_pszStr1 = &pszStr1;
              v37 = v19;
LABEL_62:
              CRegSupport::RSSetTextValue(this, v37, 0LL, p_pszStr1, 0xFFFFFFFF);
            }
          }
          else
          {
            CRegSupport::RSSetTextValue(this, L"_Autorun\\DefaultLabel", 0LL, &pszStr1, 0xFFFFFFFF);
          }
LABEL_76:
          v40 = -1LL;
          do
            v3 = v19[++v40] == 0;
          while ( !v3 );
          v19 += v40 + 1;
          if ( !*v19 )
            goto LABEL_79;
        }
        if ( !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this) )
          goto LABEL_76;
        v20 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 232LL))(this);
        v21 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 240LL))(this);
        CMountPoint::_QualifyCommandToDrive(this, &pszStr1, v22);
        pv = 0LL;
        v42 = 0LL;
        CoTaskMemFree(0LL);
        CoTaskMemFree(pv);
        v23 = SHEvaluateSystemCommandTemplateWithOptions(&pszStr1, 0, (LPWSTR *)&pv, &v42, 0LL);
        v24 = v42;
        if ( v23 >= 0 )
          CRegSupport::RSSetTextValue(this, L"shell\\AutoRun\\command", 0LL, v42, 0xFFFFFFFF);
        LoadStringW(g_hinst, ((v21 & 6) != 0) + 17419, Buffer, 64);
        CRegSupport::RSSetTextValue(this, L"shell\\AutoRun", 0LL, Buffer, 0xFFFFFFFF);
        CRegSupport::RSSetTextValue(this, L"shell\\AutoRun", L"SetWorkingDirectoryFromTarget", &pszStart, 0xFFFFFFFF);
        if ( (v20 & 0xFE0) != 0 )
          CRegSupport::RSSetTextValue(this, L"Shell", 0LL, L"AutoRun", 0xFFFFFFFF);
        CoTaskMemFree(v24);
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
        v41 = *(_QWORD *)this;
        LODWORD(pv) = 128;
        if ( (*(unsigned int (__fastcall **)(CMountPoint *, const unsigned __int16 *, _QWORD, unsigned __int16 *, LPVOID *))(v41 + 88))(
               this,
               L"_Autorun\\Action",
               0LL,
               v49,
               &pv) )
        {
          CRegSupport::RSSetTextValue(this, L"shell\\AutoRun", 0LL, v49, 0xFFFFFFFF);
        }
      }
    }
  }
  *((_DWORD *)this + 143) = 1;
  return v2;
}
