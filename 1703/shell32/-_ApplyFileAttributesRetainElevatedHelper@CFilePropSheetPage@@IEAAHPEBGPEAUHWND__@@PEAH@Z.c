/*
 * XREFs of ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x1803057FC
 * Callers:
 *     ?ApplyFileAttributes@CFilePropSheetPage@@QEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x1802F99E8 (-ApplyFileAttributes@CFilePropSheetPage@@QEAAHPEBGPEAUHWND__@@PEAH@Z.c)
 *     ?ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x1802F9AB0 (-ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x1802F9C48 (-ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?FoundFile@CFolderAttribTreeWalker@@UEAAJPEBGPEBUTREEWALKERSTATS@@PEBU_WIN32_FIND_DATAW@@_K@Z @ 0x1803F3CB0 (-FoundFile@CFolderAttribTreeWalker@@UEAAJPEBGPEBUTREEWALKERSTATS@@PEBU_WIN32_FIND_DATAW@@_K@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     SHChangeNotifySuspendResume @ 0x1800BA300 (SHChangeNotifySuspendResume.c)
 *     ILCreateFromPathEx @ 0x1800BBD98 (ILCreateFromPathEx.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x1801AA66C (-CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ShowSuperHidden @ 0x1801ECEA4 (ShowSuperHidden.c)
 *     ?WarnUserAboutDecryptedParentFolder@@YAHPEBGPEAUHWND__@@@Z @ 0x180305298 (-WarnUserAboutDecryptedParentFolder@@YAHPEBGPEAUHWND__@@@Z.c)
 *     ?_HideMotw@CFilePropSheetPage@@AEAAXXZ @ 0x180306514 (-_HideMotw@CFilePropSheetPage@@AEAAXXZ.c)
 *     ?_IsBadAttributeFile@CFilePropSheetPage@@AEAAHPEBG@Z @ 0x1803119A4 (-_IsBadAttributeFile@CFilePropSheetPage@@AEAAHPEBG@Z.c)
 *     ?_ShowElevationDialog@CFilePropSheetPage@@AEAAJPEAUHWND__@@@Z @ 0x1803122A4 (-_ShowElevationDialog@CFilePropSheetPage@@AEAAJPEAUHWND__@@@Z.c)
 *     FailedApplyAttribsErrorDlg @ 0x180313460 (FailedApplyAttribsErrorDlg.c)
 *     ?_UpdateProgressBar@CFilePropSheetPage@@AEAAJXZ @ 0x1803F4A14 (-_UpdateProgressBar@CFilePropSheetPage@@AEAAJXZ.c)
 */

_BOOL8 __fastcall CFilePropSheetPage::_ApplyFileAttributesRetainElevatedHelper(
        CFilePropSheetPage *this,
        unsigned __int16 *pszName,
        HWND a3,
        int *a4)
{
  HWND v4; // r15
  LPITEMIDLIST v7; // r13
  BOOL v8; // esi
  HRESULT Error; // edi
  unsigned __int64 v10; // rcx
  __int64 v11; // rcx
  DWORD FileAttributesW; // eax
  char v13; // r14
  __int64 v14; // rcx
  char v15; // r8
  int v16; // eax
  BOOL v17; // r15d
  int v18; // ecx
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int *v22; // r14
  CFilePropSheetPage *v23; // rcx
  HRESULT InstanceAsAdmin; // eax
  int v25; // eax
  int v26; // eax
  __int64 v27; // rdx
  int v28; // eax
  int v29; // eax
  __int64 v30; // rdx
  int v31; // eax
  int v32; // eax
  HWND v35; // [rsp+30h] [rbp-39h]
  int v36; // [rsp+38h] [rbp-31h]
  int v37; // [rsp+3Ch] [rbp-2Dh]
  LPVOID ppv; // [rsp+48h] [rbp-21h] BYREF
  LPITEMIDLIST v40; // [rsp+50h] [rbp-19h] BYREF
  ITEMIDLIST *v41; // [rsp+58h] [rbp-11h] BYREF
  LPARAM v42; // [rsp+60h] [rbp-9h] BYREF
  HRESULT v43; // [rsp+68h] [rbp-1h]

  *a4 = 0;
  v4 = a3;
  v36 = 0;
  v7 = 0LL;
  v8 = 0;
  Error = 0;
  ppv = 0LL;
  v37 = 0;
  if ( (*((_DWORD *)this + 324) || *(_DWORD *)(*((_QWORD *)this + 161) + 656LL))
    && CFilePropSheetPage::_IsBadAttributeFile(this, pszName) )
  {
    if ( *((_QWORD *)this + 6) )
    {
      v10 = *((_QWORD *)this + 7);
      LODWORD(v35) = *((_DWORD *)this + 24);
      HIDWORD(v35) = *((_DWORD *)this + 23);
      if ( v10 >= (unsigned __int64)v35 )
        *((_QWORD *)this + 7) = v10 - (_QWORD)v35;
      else
        *((_QWORD *)this + 7) = 0LL;
      *(_QWORD *)(*((_QWORD *)this + 161) + 664LL) -= v35;
LABEL_94:
      CFilePropSheetPage::_UpdateProgressBar(this);
    }
    goto LABEL_95;
  }
  while ( 1 )
  {
    while ( 1 )
    {
      if ( !ppv )
      {
        v11 = *((_QWORD *)this + 178);
        if ( v11 )
        {
          ppv = (LPVOID)*((_QWORD *)this + 178);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
          v37 = 1;
        }
        else
        {
          Error = CoCreateInstance(
                    &CLSID_FilePropSheetPageHelper,
                    0LL,
                    1u,
                    &GUID_4169a239_f6cb_4924_99a4_cfada3608308,
                    &ppv);
          if ( Error < 0 )
            goto LABEL_36;
        }
      }
      FileAttributesW = GetFileAttributesW(pszName);
      v8 = 0;
      v13 = FileAttributesW;
      if ( FileAttributesW == -1 )
      {
        Error = ResultFromKnownLastError();
        goto LABEL_36;
      }
      v14 = *((_QWORD *)this + 6);
      if ( v14 )
        (*(void (__fastcall **)(__int64, __int64, unsigned __int16 *, __int64, _QWORD))(*(_QWORD *)v14 + 80LL))(
          v14,
          2LL,
          pszName,
          1LL,
          0LL);
      v15 = v13 & 0x27;
      v16 = *((_DWORD *)this + 333);
      v17 = (v13 & 6) == 6;
      if ( *((_DWORD *)this + 326) == v16 || (v13 & 0x10) != 0 )
      {
        v18 = v36;
      }
      else
      {
        if ( v16 )
          v15 = v13 & 0x26 | 1;
        else
          v15 = v13 & 0x26;
        v18 = 1;
        v36 = 1;
      }
      v19 = *((_DWORD *)this + 334);
      if ( *((_DWORD *)this + 327) != v19 && (v15 & 4) == 0 )
      {
        v18 = 1;
        v36 = 1;
      }
      v20 = *((_DWORD *)this + 335);
      if ( *((_DWORD *)this + 328) != v20 )
      {
        v18 = 1;
        v36 = 1;
      }
      v21 = *((_DWORD *)this + 336);
      if ( *((_DWORD *)this + 329) != v21 )
      {
        v18 = 1;
        v36 = 1;
      }
      if ( v18 )
      {
        Error = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *))(*(_QWORD *)ppv + 24LL))(ppv, pszName);
        if ( Error < 0 )
          goto LABEL_34;
        v22 = a4;
        *a4 = 1;
      }
      else
      {
        v22 = a4;
      }
      v25 = *((_DWORD *)this + 337);
      if ( *((_DWORD *)this + 330) != v25 && !v25 )
      {
        Error = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, _QWORD))(*(_QWORD *)ppv + 32LL))(
                  ppv,
                  pszName,
                  0LL);
        if ( Error < 0 )
          goto LABEL_34;
        *v22 = 1;
      }
      v26 = *((_DWORD *)this + 338);
      if ( *((_DWORD *)this + 331) != v26 && !v26 )
      {
        Error = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, _QWORD, _QWORD, HWND))(*(_QWORD *)ppv + 40LL))(
                  ppv,
                  pszName,
                  0LL,
                  *((unsigned int *)this + 348),
                  a3);
        if ( Error == -2147024864 )
        {
          v41 = 0LL;
          ILCreateFromPathEx(pszName, v27, 2u, &v41, 0LL);
          v7 = v41;
          if ( v41 )
            SHChangeNotifySuspendResume(1, v41, 1);
          Error = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, _QWORD, _QWORD, HWND))(*(_QWORD *)ppv + 40LL))(
                    ppv,
                    pszName,
                    0LL,
                    *((unsigned int *)this + 348),
                    a3);
        }
        if ( Error < 0 )
        {
LABEL_34:
          v8 = v17;
LABEL_35:
          v4 = a3;
          goto LABEL_36;
        }
        *v22 = 1;
      }
      v28 = *((_DWORD *)this + 337);
      if ( *((_DWORD *)this + 330) != v28 && v28 == 1 )
      {
        Error = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, __int64))(*(_QWORD *)ppv + 32LL))(
                  ppv,
                  pszName,
                  1LL);
        if ( Error < 0 )
          goto LABEL_34;
        *v22 = 1;
      }
      if ( *((_BYTE *)this + 1328) && !*((_BYTE *)this + 1356) )
      {
        Error = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *))(*(_QWORD *)ppv + 48LL))(ppv, pszName);
        v8 = v17;
        if ( Error < 0 )
          goto LABEL_35;
        CFilePropSheetPage::_HideMotw(this);
        *v22 = 1;
      }
      v29 = *((_DWORD *)this + 338);
      v8 = v17;
      if ( *((_DWORD *)this + 331) == v29 || v29 != 1 )
        goto LABEL_35;
      if ( !*((_DWORD *)this + 324) && !(unsigned int)WarnUserAboutDecryptedParentFolder(pszName, a3) )
      {
        Error = -2147467259;
        goto LABEL_95;
      }
      Error = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, __int64, _QWORD, HWND))(*(_QWORD *)ppv + 40LL))(
                ppv,
                pszName,
                1LL,
                *((unsigned int *)this + 348),
                a3);
      if ( Error == -2147024864 )
      {
        v40 = 0LL;
        ILCreateFromPathEx(pszName, v30, 2u, &v40, 0LL);
        v7 = v40;
        if ( v40 )
          SHChangeNotifySuspendResume(1, v40, 1);
        Error = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, __int64, _QWORD, HWND))(*(_QWORD *)ppv + 40LL))(
                  ppv,
                  pszName,
                  1LL,
                  *((unsigned int *)this + 348),
                  a3);
      }
      v8 = v17;
      v4 = a3;
      if ( Error >= 0 )
        *v22 = 1;
LABEL_36:
      if ( v7 )
      {
        SHChangeNotifySuspendResume(0, v7, 1);
        CoTaskMemFree(v7);
        v7 = 0LL;
      }
      if ( *((_DWORD *)this + 348) || !v4 )
        Error = 0;
      if ( Error == -2147023661 || Error == -2147023673 )
        goto LABEL_95;
      if ( Error != -2147024891 )
        break;
      if ( v37 )
        goto LABEL_82;
      Error = 0;
      SafeRelease<IUpdatableItemSet>((__int64 *)&ppv);
      if ( !*((_QWORD *)this + 178) )
      {
        Error = CFilePropSheetPage::_ShowElevationDialog(v23, v4);
        if ( Error )
          goto LABEL_95;
        InstanceAsAdmin = CoCreateInstanceAsAdmin(
                            v4,
                            &CLSID_FilePropSheetPageHelper,
                            &GUID_4169a239_f6cb_4924_99a4_cfada3608308,
                            (void **)this + 178);
        Error = InstanceAsAdmin;
        if ( InstanceAsAdmin == -2147023673 )
          goto LABEL_95;
        if ( InstanceAsAdmin < 0 )
          goto LABEL_82;
      }
      ppv = (LPVOID)*((_QWORD *)this + 178);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 8LL))(ppv);
      v37 = 1;
    }
    if ( Error >= 0 )
      goto LABEL_92;
LABEL_82:
    if ( v8 && !(unsigned int)ShowSuperHidden() && !PathIsRootW(pszName) )
      goto LABEL_91;
    v42 = (LPARAM)pszName;
    v43 = Error;
    v31 = FailedApplyAttribsErrorDlg(v4, (LPARAM)&v42) - 4;
    if ( v31 )
      break;
    Error = 0;
  }
  v32 = v31 - 1;
  if ( v32 )
  {
    if ( v32 != 5 )
      goto LABEL_92;
    *((_DWORD *)this + 348) = 1;
  }
LABEL_91:
  Error = 0;
LABEL_92:
  if ( *((_QWORD *)this + 6) )
  {
    LODWORD(v40) = *((_DWORD *)this + 24);
    HIDWORD(v40) = *((_DWORD *)this + 23);
    *((_QWORD *)this + 7) += v40;
    goto LABEL_94;
  }
LABEL_95:
  SafeRelease<IUpdatableItemSet>((__int64 *)&ppv);
  return Error >= 0;
}
