/*
 * XREFs of ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x18030355C
 * Callers:
 *     ?ApplyFileAttributes@CFilePropSheetPage@@QEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x1802F77C8 (-ApplyFileAttributes@CFilePropSheetPage@@QEAAHPEBGPEAUHWND__@@PEAH@Z.c)
 *     ?ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x1802F7890 (-ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x1802F7A28 (-ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?FoundFile@CFolderAttribTreeWalker@@UEAAJPEBGPEBUTREEWALKERSTATS@@PEBU_WIN32_FIND_DATAW@@_K@Z @ 0x1803F6780 (-FoundFile@CFolderAttribTreeWalker@@UEAAJPEBGPEBUTREEWALKERSTATS@@PEBU_WIN32_FIND_DATAW@@_K@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800249FC (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     SHChangeNotifySuspendResume @ 0x18002CED0 (SHChangeNotifySuspendResume.c)
 *     ILCreateFromPathEx @ 0x180087B68 (ILCreateFromPathEx.c)
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x1801AAD0C (-CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ShowSuperHidden @ 0x1801EDF64 (ShowSuperHidden.c)
 *     ?WarnUserAboutDecryptedParentFolder@@YAHPEBGPEAUHWND__@@@Z @ 0x180302FF8 (-WarnUserAboutDecryptedParentFolder@@YAHPEBGPEAUHWND__@@@Z.c)
 *     ?_HideMotw@CFilePropSheetPage@@AEAAXXZ @ 0x18030426C (-_HideMotw@CFilePropSheetPage@@AEAAXXZ.c)
 *     ?_IsBadAttributeFile@CFilePropSheetPage@@AEAAHPEBG@Z @ 0x18030F588 (-_IsBadAttributeFile@CFilePropSheetPage@@AEAAHPEBG@Z.c)
 *     ?_ShowElevationDialog@CFilePropSheetPage@@AEAAJPEAUHWND__@@@Z @ 0x18030FE8C (-_ShowElevationDialog@CFilePropSheetPage@@AEAAJPEAUHWND__@@@Z.c)
 *     FailedApplyAttribsErrorDlg @ 0x18031103C (FailedApplyAttribsErrorDlg.c)
 *     ?_UpdateProgressBar@CFilePropSheetPage@@AEAAJXZ @ 0x1803F75C8 (-_UpdateProgressBar@CFilePropSheetPage@@AEAAJXZ.c)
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
  DWORD FileAttributesW; // r14d
  __int64 v13; // rcx
  char v14; // r8
  int v15; // eax
  BOOL v16; // r15d
  int v17; // ecx
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int *v21; // r14
  CFilePropSheetPage *v22; // rcx
  HRESULT InstanceAsAdmin; // eax
  int v24; // eax
  int v25; // eax
  __int64 v26; // rdx
  int v27; // eax
  int v28; // eax
  __int64 v29; // rdx
  int v30; // eax
  int v31; // eax
  HWND v34; // [rsp+30h] [rbp-39h]
  int v35; // [rsp+38h] [rbp-31h]
  int v36; // [rsp+3Ch] [rbp-2Dh]
  LPVOID ppv; // [rsp+48h] [rbp-21h] BYREF
  LPITEMIDLIST v39; // [rsp+50h] [rbp-19h] BYREF
  ITEMIDLIST *v40; // [rsp+58h] [rbp-11h] BYREF
  LPARAM v41; // [rsp+60h] [rbp-9h] BYREF
  HRESULT v42; // [rsp+68h] [rbp-1h]

  *a4 = 0;
  v4 = a3;
  v35 = 0;
  v7 = 0LL;
  v8 = 0;
  Error = 0;
  ppv = 0LL;
  v36 = 0;
  if ( (*((_DWORD *)this + 324) || *(_DWORD *)(*((_QWORD *)this + 161) + 656LL))
    && CFilePropSheetPage::_IsBadAttributeFile(this, pszName) )
  {
    if ( *((_QWORD *)this + 6) )
    {
      v10 = *((_QWORD *)this + 7);
      LODWORD(v34) = *((_DWORD *)this + 24);
      HIDWORD(v34) = *((_DWORD *)this + 23);
      if ( v10 >= (unsigned __int64)v34 )
        *((_QWORD *)this + 7) = v10 - (_QWORD)v34;
      else
        *((_QWORD *)this + 7) = 0LL;
      *(_QWORD *)(*((_QWORD *)this + 161) + 664LL) -= v34;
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
          v36 = 1;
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
      v8 = 0;
      FileAttributesW = GetFileAttributesW(pszName);
      if ( FileAttributesW == -1 )
      {
        Error = ResultFromKnownLastError();
        goto LABEL_36;
      }
      v13 = *((_QWORD *)this + 6);
      if ( v13 )
        (*(void (__fastcall **)(__int64, __int64, unsigned __int16 *, __int64, _QWORD))(*(_QWORD *)v13 + 80LL))(
          v13,
          2LL,
          pszName,
          1LL,
          0LL);
      v14 = FileAttributesW & 0xA7;
      v15 = *((_DWORD *)this + 333);
      v16 = (FileAttributesW & 6) == 6;
      if ( *((_DWORD *)this + 326) == v15 || (FileAttributesW & 0x10) != 0 )
      {
        v17 = v35;
      }
      else
      {
        if ( v15 )
          v14 = FileAttributesW & 0xA6 | 1;
        else
          v14 = FileAttributesW & 0xA6;
        v17 = 1;
        v35 = 1;
      }
      v18 = *((_DWORD *)this + 334);
      if ( *((_DWORD *)this + 327) != v18 && (v14 & 4) == 0 )
      {
        v17 = 1;
        v35 = 1;
      }
      v19 = *((_DWORD *)this + 335);
      if ( *((_DWORD *)this + 328) != v19 )
      {
        v17 = 1;
        v35 = 1;
      }
      v20 = *((_DWORD *)this + 336);
      if ( *((_DWORD *)this + 329) != v20 )
      {
        v17 = 1;
        v35 = 1;
      }
      if ( v17 )
      {
        Error = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *))(*(_QWORD *)ppv + 24LL))(ppv, pszName);
        if ( Error < 0 )
          goto LABEL_34;
        v21 = a4;
        *a4 = 1;
      }
      else
      {
        v21 = a4;
      }
      v24 = *((_DWORD *)this + 337);
      if ( *((_DWORD *)this + 330) != v24 && !v24 )
      {
        Error = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, _QWORD))(*(_QWORD *)ppv + 32LL))(
                  ppv,
                  pszName,
                  0LL);
        if ( Error < 0 )
          goto LABEL_34;
        *v21 = 1;
      }
      v25 = *((_DWORD *)this + 338);
      if ( *((_DWORD *)this + 331) != v25 && !v25 )
      {
        Error = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, _QWORD, _QWORD, HWND))(*(_QWORD *)ppv + 40LL))(
                  ppv,
                  pszName,
                  0LL,
                  *((unsigned int *)this + 348),
                  a3);
        if ( Error == -2147024864 )
        {
          v40 = 0LL;
          ILCreateFromPathEx(pszName, v26, 2u, &v40, 0LL);
          v7 = v40;
          if ( v40 )
            SHChangeNotifySuspendResume(1, v40, 1);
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
          v8 = v16;
LABEL_35:
          v4 = a3;
          goto LABEL_36;
        }
        *v21 = 1;
      }
      v27 = *((_DWORD *)this + 337);
      if ( *((_DWORD *)this + 330) != v27 && v27 == 1 )
      {
        Error = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, __int64))(*(_QWORD *)ppv + 32LL))(
                  ppv,
                  pszName,
                  1LL);
        if ( Error < 0 )
          goto LABEL_34;
        *v21 = 1;
      }
      if ( *((_BYTE *)this + 1328) && !*((_BYTE *)this + 1356) )
      {
        Error = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *))(*(_QWORD *)ppv + 48LL))(ppv, pszName);
        v8 = v16;
        if ( Error < 0 )
          goto LABEL_35;
        CFilePropSheetPage::_HideMotw(this);
        *v21 = 1;
      }
      v28 = *((_DWORD *)this + 338);
      v8 = v16;
      if ( *((_DWORD *)this + 331) == v28 || v28 != 1 )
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
        v39 = 0LL;
        ILCreateFromPathEx(pszName, v29, 2u, &v39, 0LL);
        v7 = v39;
        if ( v39 )
          SHChangeNotifySuspendResume(1, v39, 1);
        Error = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, __int64, _QWORD, HWND))(*(_QWORD *)ppv + 40LL))(
                  ppv,
                  pszName,
                  1LL,
                  *((unsigned int *)this + 348),
                  a3);
      }
      v8 = v16;
      v4 = a3;
      if ( Error >= 0 )
        *v21 = 1;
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
      if ( v36 )
        goto LABEL_82;
      Error = 0;
      SafeRelease<IUpdatableItemSet>((__int64 *)&ppv);
      if ( !*((_QWORD *)this + 178) )
      {
        Error = CFilePropSheetPage::_ShowElevationDialog(v22, v4);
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
      v36 = 1;
    }
    if ( Error >= 0 )
      goto LABEL_92;
LABEL_82:
    if ( v8 && !(unsigned int)ShowSuperHidden() && !PathIsRootW(pszName) )
      goto LABEL_91;
    v41 = (LPARAM)pszName;
    v42 = Error;
    v30 = FailedApplyAttribsErrorDlg(v4, (LPARAM)&v41) - 4;
    if ( v30 )
      break;
    Error = 0;
  }
  v31 = v30 - 1;
  if ( v31 )
  {
    if ( v31 != 5 )
      goto LABEL_92;
    *((_DWORD *)this + 348) = 1;
  }
LABEL_91:
  Error = 0;
LABEL_92:
  if ( *((_QWORD *)this + 6) )
  {
    LODWORD(v39) = *((_DWORD *)this + 24);
    HIDWORD(v39) = *((_DWORD *)this + 23);
    *((_QWORD *)this + 7) += v39;
    goto LABEL_94;
  }
LABEL_95:
  SafeRelease<IUpdatableItemSet>((__int64 *)&ppv);
  return Error >= 0;
}
