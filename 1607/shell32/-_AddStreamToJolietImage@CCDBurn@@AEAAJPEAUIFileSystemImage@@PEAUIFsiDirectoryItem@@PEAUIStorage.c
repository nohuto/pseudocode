/*
 * XREFs of ?_AddStreamToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@UtagSTATSTG@@PEBG@Z @ 0x18026F870
 * Callers:
 *     ?_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@PEBGI@Z @ 0x18026F544 (-_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorag.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIObjectCollection@@@ATL@@QEAA@XZ @ 0x180041000 (--1-$CComPtr@UIObjectCollection@@@ATL@@QEAA@XZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ShellConstructMessageStringW @ 0x18011B5BC (ShellConstructMessageStringW.c)
 *     SHFusionDialogBoxParam @ 0x18013995C (SHFusionDialogBoxParam.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?Append@CComBSTR@ATL@@QEAAJPEBGH@Z @ 0x18026B178 (-Append@CComBSTR@ATL@@QEAAJPEBGH@Z.c)
 *     ?_ContainsInvalidChars@CCDBurn@@AEAAHPEAG@Z @ 0x180270B44 (-_ContainsInvalidChars@CCDBurn@@AEAAHPEAG@Z.c)
 *     FileTimeToVariantTime @ 0x18027AC50 (FileTimeToVariantTime.c)
 */

__int64 __fastcall CCDBurn::_AddStreamToJolietImage(
        CCDBurn *this,
        struct IFileSystemImage *a2,
        struct IFsiDirectoryItem *a3,
        struct IStorage *a4,
        struct tagSTATSTG *a5,
        const unsigned __int16 *a6)
{
  struct IStorageVtbl *lpVtbl; // rax
  LPOLESTR pwcsName; // rdx
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // edi
  const WCHAR *v14; // r8
  unsigned __int64 v15; // r9
  CCDBurn *v16; // rcx
  OLECHAR *v17; // r12
  void *v18; // rbx
  INT_PTR v19; // rdi
  OLECHAR *i; // rax
  struct IFsiDirectoryItemVtbl *v21; // rax
  OLECHAR *v22; // rbx
  UINT v23; // eax
  OLECHAR *v24; // rbx
  UINT v25; // eax
  int v26; // eax
  bool v27; // r15
  BSTR v28; // rax
  OLECHAR *v29; // rbx
  struct IFsiDirectoryItemVtbl *v30; // rax
  int v31; // r14d
  bool v32; // r15
  bool v33; // r15
  __int64 v34; // rdx
  signed int LastError; // eax
  __int64 fuStyle; // [rsp+20h] [rbp-E0h]
  OLECHAR *psz; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v39; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v40; // [rsp+58h] [rbp-A8h] BYREF
  char FileInformation[4]; // [rsp+60h] [rbp-A0h] BYREF
  char v42[8]; // [rsp+64h] [rbp-9Ch] BYREF
  char v43[8]; // [rsp+6Ch] [rbp-94h] BYREF
  char v44[28]; // [rsp+74h] [rbp-8Ch] BYREF
  WCHAR pszPathOut[264]; // [rsp+90h] [rbp-70h] BYREF

  lpVtbl = a4->lpVtbl;
  pwcsName = a5->pwcsName;
  v40 = 0LL;
  LODWORD(fuStyle) = 0;
  v13 = ((__int64 (__fastcall *)(struct IStorage *, LPOLESTR, _QWORD, _QWORD))lpVtbl->OpenStream)(
          a4,
          pwcsName,
          0LL,
          0LL);
  if ( v13 >= 0 )
  {
    v14 = a5->pwcsName;
    v15 = -1LL;
    psz = 0LL;
    do
      ++v15;
    while ( v14[v15] );
    v13 = _AllocStringWorker<CTCoAllocPolicy>(v12, v11, v14, v15, fuStyle, (char **)&psz);
    if ( v13 < 0 )
    {
LABEL_57:
      if ( v13 == -1062555360 )
      {
        v13 = 0;
        *((_QWORD *)this + 94) += a5->cbSize.QuadPart;
      }
      else
      {
        *((_QWORD *)this + 94) = 0LL;
      }
      goto LABEL_60;
    }
    v17 = psz;
    if ( CCDBurn::_ContainsInvalidChars(v16, psz) )
    {
      if ( !*((_DWORD *)this + 191) )
      {
        v18 = (void *)ShellConstructMessageStringW((__int64)g_hinst, 12622LL, v17);
        v19 = SHFusionDialogBoxParam(
                g_hinst,
                (LPCWSTR)0x474,
                *((HWND *)this + 87),
                (DLGPROC)CCDBurn::s_ReplaceFilenameDlgProc,
                (LPARAM)v18);
        LocalFree(v18);
        if ( v19 == 7 )
        {
          v13 = -2147023673;
          goto LABEL_55;
        }
        if ( v19 != 6 )
          *((_DWORD *)this + 191) = 1;
      }
      for ( i = v17; *i; ++i )
      {
        if ( *i == 59 )
          *i = 44;
      }
    }
    v21 = a3->lpVtbl;
    psz = 0LL;
    v13 = ((__int64 (__fastcall *)(struct IFsiDirectoryItem *, OLECHAR **))v21->get_FullPath)(a3, &psz);
    if ( v13 < 0 )
    {
      v27 = 0;
    }
    else
    {
      v22 = SysAllocString(L"\\");
      v23 = SysStringLen(v22);
      ATL::CComBSTR::Append((const void **)&psz, v22, v23);
      SysFreeString(v22);
      v24 = SysAllocString(v17);
      v25 = SysStringLen(v24);
      ATL::CComBSTR::Append((const void **)&psz, v24, v25);
      SysFreeString(v24);
      v26 = ((__int64 (__fastcall *)(struct IFileSystemImage *, OLECHAR *, __int64 *))a2->lpVtbl->Exists)(a2, psz, &v39);
      v27 = 0;
      v13 = v26;
      if ( v26 >= 0 )
      {
        if ( (_DWORD)v39 == 2 )
        {
          if ( !*((_DWORD *)this + 190) )
          {
            if ( ShellMessageBoxW(g_hinst, *((HWND *)this + 87), (LPCWSTR)0x313C, (LPCWSTR)0x3110, 0x134u) == 6 )
              *((_DWORD *)this + 190) = 1;
            else
              v13 = -2147023673;
          }
        }
        else if ( (_DWORD)v39 == 1 )
        {
          v13 = -2147024844;
        }
      }
    }
    SysFreeString(psz);
    if ( v13 >= 0 )
    {
      v28 = SysAllocString(v17);
      v29 = v28;
      if ( v28 )
      {
        v13 = ((__int64 (__fastcall *)(struct IFsiDirectoryItem *, BSTR, __int64))a3->lpVtbl->AddFile)(a3, v28, v40);
        if ( v13 >= 0 )
        {
          v30 = a3->lpVtbl;
          v39 = 0LL;
          v13 = ((__int64 (__fastcall *)(struct IFsiDirectoryItem *, OLECHAR *, __int64 *))v30->get_Item)(a3, v29, &v39);
          if ( v13 >= 0 )
          {
            v31 = PathCchCombine(pszPathOut, 0x104uLL, a6, a5->pwcsName);
            if ( v31 < 0 )
              goto LABEL_63;
            if ( GetFileAttributesExW(pszPathOut, GetFileExInfoStandard, FileInformation) )
            {
              if ( (int)FileTimeToVariantTime(v42, &psz) >= 0 )
                v27 = (*(int (__fastcall **)(__int64))(*(_QWORD *)v39 + 80LL))(v39) >= 0;
              v32 = (int)FileTimeToVariantTime(v43, &psz) >= 0
                 && (*(int (__fastcall **)(__int64))(*(_QWORD *)v39 + 96LL))(v39) >= 0
                 && v27;
              v33 = (int)FileTimeToVariantTime(v44, &psz) >= 0
                 && (*(int (__fastcall **)(__int64))(*(_QWORD *)v39 + 112LL))(v39) >= 0
                 && v32;
              if ( (FileInformation[0] & 2) != 0 )
                v34 = -1LL;
              else
                v34 = 0LL;
              if ( (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v39 + 128LL))(v39, v34) < 0 || !v33 )
                v31 = -2147467259;
            }
            else
            {
              LastError = GetLastError();
              v31 = LastError;
              if ( LastError > 0 )
                v31 = (unsigned __int16)LastError | 0x80070000;
            }
            if ( v31 < 0 )
            {
LABEL_63:
              if ( !*((_DWORD *)this + 192) )
              {
                if ( ShellMessageBoxW(g_hinst, *((HWND *)this + 87), (LPCWSTR)0x313D, (LPCWSTR)0x3110, 0x134u) == 6 )
                  *((_DWORD *)this + 192) = 1;
                else
                  v13 = -2147023673;
              }
            }
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v39);
        }
      }
      else
      {
        v13 = -2147024882;
      }
      SysFreeString(v29);
    }
LABEL_55:
    CoTaskMemFree(v17);
    if ( v13 >= 0 )
    {
      *((_QWORD *)this + 93) += a5->cbSize.QuadPart;
      goto LABEL_60;
    }
    goto LABEL_57;
  }
LABEL_60:
  ATL::CComPtr<IObjectCollection>::~CComPtr<IObjectCollection>(&v40);
  return (unsigned int)v13;
}
