/*
 * XREFs of ?_AddStreamToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@UtagSTATSTG@@PEBG@Z @ 0x18022E5CC
 * Callers:
 *     ?_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@PEBGI@Z @ 0x18022E258 (-_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorag.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ShellConstructMessageStringW @ 0x18003D5A4 (ShellConstructMessageStringW.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHFusionDialogBoxParam @ 0x18014B470 (SHFusionDialogBoxParam.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?Append@CComBSTR@ATL@@QEAAJPEBGH@Z @ 0x18022A9B8 (-Append@CComBSTR@ATL@@QEAAJPEBGH@Z.c)
 *     ?_ContainsInvalidChars@CCDBurn@@AEAAHPEAG@Z @ 0x18022F9D0 (-_ContainsInvalidChars@CCDBurn@@AEAAHPEAG@Z.c)
 *     FileTimeToVariantTime @ 0x1805603F8 (FileTimeToVariantTime.c)
 */

__int64 __fastcall CCDBurn::_AddStreamToJolietImage(
        CCDBurn *this,
        struct IFileSystemImage *a2,
        struct IFsiDirectoryItem *a3,
        struct IStorage *a4,
        struct tagSTATSTG *a5,
        const unsigned __int16 *a6)
{
  struct tagSTATSTG *v7; // r13
  struct IStorageVtbl *lpVtbl; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // r14d
  const WCHAR *pwcsName; // r8
  unsigned __int64 v14; // r9
  CCDBurn *v15; // rcx
  OLECHAR *v16; // rsi
  void *v17; // rbx
  INT_PTR v18; // rdi
  OLECHAR *i; // rax
  struct IFsiDirectoryItemVtbl *v20; // rax
  OLECHAR *v21; // rbx
  UINT v22; // eax
  OLECHAR *v23; // rbx
  UINT v24; // eax
  OLECHAR *v25; // rdi
  struct IFsiDirectoryItemVtbl *v26; // rax
  int v27; // r12d
  bool v28; // r13
  bool v29; // r13
  bool v30; // r13
  int v31; // eax
  bool v32; // zf
  signed int LastError; // eax
  __int64 fuStyle; // [rsp+20h] [rbp-E0h]
  OLECHAR *psz; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v37; // [rsp+38h] [rbp-C8h]
  struct tagSTATSTG *v38; // [rsp+40h] [rbp-C0h]
  struct IFileSystemImage *v39; // [rsp+48h] [rbp-B8h]
  PCWSTR pszPathIn; // [rsp+50h] [rbp-B0h]
  BSTR bstrString; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v42; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v43; // [rsp+68h] [rbp-98h] BYREF
  char FileInformation[4]; // [rsp+70h] [rbp-90h] BYREF
  char v45[8]; // [rsp+74h] [rbp-8Ch] BYREF
  char v46[8]; // [rsp+7Ch] [rbp-84h] BYREF
  char v47[28]; // [rsp+84h] [rbp-7Ch] BYREF
  WCHAR pszPathOut[264]; // [rsp+A0h] [rbp-60h] BYREF

  v7 = a5;
  v43 = 0LL;
  pszPathIn = a6;
  lpVtbl = a4->lpVtbl;
  v39 = a2;
  v38 = a5;
  LODWORD(fuStyle) = 0;
  v12 = ((__int64 (__fastcall *)(struct IStorage *, LPOLESTR, _QWORD, _QWORD))lpVtbl->OpenStream)(
          a4,
          a5->pwcsName,
          0LL,
          0LL);
  if ( v12 >= 0 )
  {
    pwcsName = a5->pwcsName;
    v37 = -1LL;
    v14 = -1LL;
    psz = 0LL;
    do
      ++v14;
    while ( pwcsName[v14] );
    v12 = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, pwcsName, v14, fuStyle, (char **)&psz);
    if ( v12 < 0 )
    {
LABEL_55:
      if ( v12 == -1062555360 )
      {
        v12 = 0;
        *((_QWORD *)this + 94) += v7->cbSize.QuadPart;
      }
      else
      {
        *((_QWORD *)this + 94) = 0LL;
      }
      goto LABEL_58;
    }
    v16 = psz;
    if ( CCDBurn::_ContainsInvalidChars(v15, psz) )
    {
      if ( !*((_DWORD *)this + 191) )
      {
        v17 = (void *)ShellConstructMessageStringW((__int64)g_hinst, 12622LL, v16);
        v18 = SHFusionDialogBoxParam(
                g_hinst,
                (LPCWSTR)0x474,
                *((HWND *)this + 87),
                (DLGPROC)CCDBurn::s_ReplaceFilenameDlgProc,
                (LPARAM)v17);
        LocalFree(v17);
        if ( v18 == 7 )
        {
          v12 = -2147023673;
          goto LABEL_53;
        }
        if ( v18 != 6 )
          *((_DWORD *)this + 191) = 1;
      }
      for ( i = v16; *i; ++i )
      {
        if ( *i == 59 )
          *i = 44;
      }
    }
    v20 = a3->lpVtbl;
    bstrString = 0LL;
    v12 = ((__int64 (__fastcall *)(struct IFsiDirectoryItem *, BSTR *))v20->get_FullPath)(a3, &bstrString);
    if ( v12 >= 0 )
    {
      v21 = SysAllocString(L"\\");
      v22 = SysStringLen(v21);
      ATL::CComBSTR::Append((const void **)&bstrString, v21, v22);
      SysFreeString(v21);
      v23 = SysAllocString(v16);
      v24 = SysStringLen(v23);
      ATL::CComBSTR::Append((const void **)&bstrString, v23, v24);
      SysFreeString(v23);
      v12 = ((__int64 (__fastcall *)(struct IFileSystemImage *, BSTR, __int64 *))v39->lpVtbl->Exists)(
              v39,
              bstrString,
              &v42);
      if ( v12 >= 0 )
      {
        if ( (_DWORD)v42 == 2 )
        {
          if ( !*((_DWORD *)this + 190) )
          {
            if ( ShellMessageBoxW(g_hinst, *((HWND *)this + 87), (LPCWSTR)0x313C, (LPCWSTR)0x3110, 0x134u) == 6 )
              *((_DWORD *)this + 190) = 1;
            else
              v12 = -2147023673;
          }
        }
        else if ( (_DWORD)v42 == 1 )
        {
          v12 = -2147024844;
        }
      }
    }
    SysFreeString(bstrString);
    if ( v12 >= 0 )
    {
      v25 = SysAllocString(v16);
      if ( v25 )
      {
        v12 = ((__int64 (__fastcall *)(struct IFsiDirectoryItem *, OLECHAR *, __int64))a3->lpVtbl->AddFile)(
                a3,
                v25,
                v43);
        if ( v12 >= 0 )
        {
          v26 = a3->lpVtbl;
          v42 = 0LL;
          v12 = ((__int64 (__fastcall *)(struct IFsiDirectoryItem *, OLECHAR *, __int64 *))v26->get_Item)(a3, v25, &v42);
          if ( v12 >= 0 )
          {
            v27 = PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, a5->pwcsName);
            if ( v27 < 0 )
              goto LABEL_61;
            if ( GetFileAttributesExW(pszPathOut, GetFileExInfoStandard, FileInformation) )
            {
              v28 = (int)FileTimeToVariantTime(v45, &bstrString) >= 0
                 && (*(int (__fastcall **)(__int64))(*(_QWORD *)v42 + 80LL))(v42) >= 0;
              v29 = (int)FileTimeToVariantTime(v46, &bstrString) >= 0
                 && (*(int (__fastcall **)(__int64))(*(_QWORD *)v42 + 96LL))(v42) >= 0
                 && v28;
              v30 = (int)FileTimeToVariantTime(v47, &bstrString) >= 0
                 && (*(int (__fastcall **)(__int64))(*(_QWORD *)v42 + 112LL))(v42) >= 0
                 && v29;
              if ( (FileInformation[0] & 2) == 0 )
                LODWORD(v37) = 0;
              v31 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v42 + 128LL))(v42, (unsigned __int16)v37);
              v16 = psz;
              v32 = v31 < 0 || !v30;
              v7 = v38;
              if ( v32 )
                v27 = -2147467259;
            }
            else
            {
              LastError = GetLastError();
              v27 = LastError;
              if ( LastError > 0 )
                v27 = (unsigned __int16)LastError | 0x80070000;
            }
            if ( v27 < 0 )
            {
LABEL_61:
              if ( !*((_DWORD *)this + 192) )
              {
                if ( ShellMessageBoxW(g_hinst, *((HWND *)this + 87), (LPCWSTR)0x313D, (LPCWSTR)0x3110, 0x134u) == 6 )
                  *((_DWORD *)this + 192) = 1;
                else
                  v12 = -2147023673;
              }
            }
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v42);
        }
      }
      else
      {
        v12 = -2147024882;
      }
      SysFreeString(v25);
    }
LABEL_53:
    CoTaskMemFree(v16);
    if ( v12 >= 0 )
    {
      *((_QWORD *)this + 93) += v7->cbSize.QuadPart;
      goto LABEL_58;
    }
    goto LABEL_55;
  }
LABEL_58:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v43);
  return (unsigned int)v12;
}
