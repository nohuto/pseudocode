/*
 * XREFs of ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x18039B6B4
 * Callers:
 *     ?ApplyFileAttributes@CFilePropSheetPage@@QEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x18038FDE8 (-ApplyFileAttributes@CFilePropSheetPage@@QEAAHPEBGPEAUHWND__@@PEAH@Z.c)
 *     ?ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x18038FEBC (-ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?FoundFile@CFolderAttribTreeWalker@@UEAAJPEBGPEBUTREEWALKERSTATS@@PEBU_WIN32_FIND_DATAW@@_K@Z @ 0x180480EA0 (-FoundFile@CFolderAttribTreeWalker@@UEAAJPEBGPEBUTREEWALKERSTATS@@PEBU_WIN32_FIND_DATAW@@_K@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     SHChangeNotifySuspendResume @ 0x1800892A0 (SHChangeNotifySuspendResume.c)
 *     ILCreateFromPathW @ 0x18008C1E0 (ILCreateFromPathW.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     ShowSuperHidden @ 0x18018CBD0 (ShowSuperHidden.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x18026C438 (-CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?WarnUserAboutDecryptedParentFolder@@YAHPEBGPEAUHWND__@@@Z @ 0x18039B13C (-WarnUserAboutDecryptedParentFolder@@YAHPEBGPEAUHWND__@@@Z.c)
 *     ?_HideMotw@CFilePropSheetPage@@AEAAXXZ @ 0x18039C374 (-_HideMotw@CFilePropSheetPage@@AEAAXXZ.c)
 *     ?_IsBadAttributeFile@CFilePropSheetPage@@AEAAHPEBG@Z @ 0x1803A6F98 (-_IsBadAttributeFile@CFilePropSheetPage@@AEAAHPEBG@Z.c)
 *     ?_ShowElevationDialog@CFilePropSheetPage@@AEAAJPEAUHWND__@@@Z @ 0x1803A7864 (-_ShowElevationDialog@CFilePropSheetPage@@AEAAJPEAUHWND__@@@Z.c)
 *     FailedApplyAttribsErrorDlg @ 0x1803A8A14 (FailedApplyAttribsErrorDlg.c)
 *     ?_UpdateProgressBar@CFilePropSheetPage@@AEAAJXZ @ 0x180481828 (-_UpdateProgressBar@CFilePropSheetPage@@AEAAJXZ.c)
 */

__int64 __fastcall CFilePropSheetPage::_ApplyFileAttributesRetainElevatedHelper(
        CFilePropSheetPage *this,
        unsigned __int16 *a2,
        HWND a3,
        int *a4)
{
  unsigned int v4; // ebx
  HWND v6; // r14
  _WORD *p_cb; // r12
  HRESULT Error; // esi
  unsigned __int64 v11; // rcx
  __int64 v12; // rcx
  DWORD FileAttributesW; // eax
  char v14; // r14
  CFilePropSheetPage *v15; // rcx
  HRESULT InstanceAsAdmin; // eax
  __int64 v17; // rcx
  char v18; // r8
  int v19; // eax
  int v20; // ecx
  int v21; // eax
  int v22; // eax
  int v23; // eax
  int v24; // eax
  int v25; // eax
  LPITEMIDLIST v26; // rax
  int v27; // eax
  int v28; // eax
  LPITEMIDLIST v29; // rax
  int v30; // eax
  HWND hWndParenta; // [rsp+30h] [rbp-48h]
  HWND hWndParentb; // [rsp+30h] [rbp-48h]
  int v35; // [rsp+38h] [rbp-40h]
  int v36; // [rsp+3Ch] [rbp-3Ch]
  BOOL v37; // [rsp+40h] [rbp-38h]
  LPVOID ppv; // [rsp+48h] [rbp-30h] BYREF
  LPARAM v39; // [rsp+50h] [rbp-28h] BYREF
  HRESULT v40; // [rsp+58h] [rbp-20h]

  v4 = 0;
  *a4 = 0;
  v6 = a3;
  v35 = 0;
  p_cb = 0LL;
  v37 = 0;
  Error = 0;
  ppv = 0LL;
  v36 = 0;
  if ( (*((_DWORD *)this + 452) || *(_DWORD *)(*((_QWORD *)this + 225) + 1168LL))
    && CFilePropSheetPage::_IsBadAttributeFile(this, a2) )
  {
    if ( *((_QWORD *)this + 70) )
    {
      v11 = *((_QWORD *)this + 71);
      LODWORD(hWndParenta) = *((_DWORD *)this + 152);
      HIDWORD(hWndParenta) = *((_DWORD *)this + 151);
      if ( v11 >= (unsigned __int64)hWndParenta )
        *((_QWORD *)this + 71) = v11 - (_QWORD)hWndParenta;
      else
        *((_QWORD *)this + 71) = 0LL;
      *(_QWORD *)(*((_QWORD *)this + 225) + 1176LL) -= hWndParenta;
LABEL_92:
      CFilePropSheetPage::_UpdateProgressBar(this);
    }
    goto LABEL_93;
  }
  while ( 1 )
  {
    while ( 1 )
    {
      if ( !ppv )
      {
        v12 = *((_QWORD *)this + 306);
        if ( v12 )
        {
          ppv = (LPVOID)*((_QWORD *)this + 306);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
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
            goto LABEL_16;
        }
      }
      FileAttributesW = GetFileAttributesW(a2);
      v37 = 0;
      v14 = FileAttributesW;
      if ( FileAttributesW == -1 )
      {
        Error = ResultFromKnownLastError();
LABEL_15:
        v6 = a3;
        goto LABEL_16;
      }
      v17 = *((_QWORD *)this + 70);
      if ( v17 )
        (*(void (__fastcall **)(__int64, __int64, unsigned __int16 *))(*(_QWORD *)v17 + 80LL))(v17, 2LL, a2);
      v18 = v14 & 0x27;
      v19 = *((_DWORD *)this + 461);
      v37 = (v14 & 6) == 6;
      if ( *((_DWORD *)this + 454) == v19 || (v14 & 0x10) != 0 )
      {
        v20 = v35;
      }
      else
      {
        if ( v19 )
          v18 = v14 & 0x26 | 1;
        else
          v18 = v14 & 0x26;
        v20 = 1;
        v35 = 1;
      }
      v21 = *((_DWORD *)this + 462);
      if ( *((_DWORD *)this + 455) != v21 && (v18 & 4) == 0 )
      {
        v20 = 1;
        v35 = 1;
      }
      v22 = *((_DWORD *)this + 463);
      if ( *((_DWORD *)this + 456) != v22 )
      {
        v20 = 1;
        v35 = 1;
      }
      v23 = *((_DWORD *)this + 464);
      if ( *((_DWORD *)this + 457) != v23 )
      {
        v20 = 1;
        v35 = 1;
      }
      if ( v20 )
      {
        Error = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *))(*(_QWORD *)ppv + 24LL))(ppv, a2);
        if ( Error < 0 )
          goto LABEL_15;
        *a4 = 1;
      }
      v24 = *((_DWORD *)this + 465);
      if ( *((_DWORD *)this + 458) != v24 && !v24 )
      {
        Error = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, a2, 0LL);
        if ( Error < 0 )
          goto LABEL_15;
        *a4 = 1;
      }
      v25 = *((_DWORD *)this + 466);
      v6 = a3;
      if ( *((_DWORD *)this + 459) != v25 && !v25 )
      {
        Error = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, _QWORD, _QWORD, HWND))(*(_QWORD *)ppv + 40LL))(
                  ppv,
                  a2,
                  0LL,
                  *((unsigned int *)this + 476),
                  a3);
        if ( Error == -2147024864 )
        {
          v26 = ILCreateFromPathW(a2);
          p_cb = &v26->mkid.cb;
          if ( v26 )
            SHChangeNotifySuspendResume(1, v26, 1);
          Error = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, _QWORD, _QWORD, HWND))(*(_QWORD *)ppv + 40LL))(
                    ppv,
                    a2,
                    0LL,
                    *((unsigned int *)this + 476),
                    a3);
        }
        if ( Error < 0 )
          goto LABEL_16;
        *a4 = 1;
      }
      v27 = *((_DWORD *)this + 465);
      if ( *((_DWORD *)this + 458) != v27 && v27 == 1 )
      {
        Error = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, __int64))(*(_QWORD *)ppv + 32LL))(ppv, a2, 1LL);
        if ( Error < 0 )
          goto LABEL_16;
        *a4 = 1;
      }
      if ( *((_BYTE *)this + 1840) && !*((_BYTE *)this + 1868) )
      {
        Error = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *))(*(_QWORD *)ppv + 48LL))(ppv, a2);
        if ( Error < 0 )
          goto LABEL_16;
        CFilePropSheetPage::_HideMotw(this);
        *a4 = 1;
      }
      v28 = *((_DWORD *)this + 466);
      if ( *((_DWORD *)this + 459) != v28 && v28 == 1 )
      {
        if ( !*((_DWORD *)this + 452) && !(unsigned int)WarnUserAboutDecryptedParentFolder(a2, a3) )
        {
          Error = -2147467259;
          goto LABEL_93;
        }
        Error = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, __int64, _QWORD, HWND))(*(_QWORD *)ppv + 40LL))(
                  ppv,
                  a2,
                  1LL,
                  *((unsigned int *)this + 476),
                  a3);
        if ( Error == -2147024864 )
        {
          v29 = ILCreateFromPathW(a2);
          p_cb = &v29->mkid.cb;
          if ( v29 )
            SHChangeNotifySuspendResume(1, v29, 1);
          Error = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, __int64, _QWORD, HWND))(*(_QWORD *)ppv + 40LL))(
                    ppv,
                    a2,
                    1LL,
                    *((unsigned int *)this + 476),
                    a3);
        }
        if ( Error >= 0 )
          *a4 = 1;
      }
LABEL_16:
      if ( p_cb )
      {
        SHChangeNotifySuspendResume(0, p_cb, 1);
        CoTaskMemFree(p_cb);
        p_cb = 0LL;
      }
      if ( *((_DWORD *)this + 476) || !v6 )
        Error = 0;
      if ( Error == -2147023661 || Error == -2147023673 )
        goto LABEL_93;
      if ( Error != -2147024891 )
        break;
      if ( v36 )
        goto LABEL_80;
      Error = 0;
      SafeRelease<IViewSettings>((__int64 *)&ppv);
      if ( !*((_QWORD *)this + 306) )
      {
        Error = CFilePropSheetPage::_ShowElevationDialog(v15, a3);
        if ( Error )
          goto LABEL_93;
        InstanceAsAdmin = CoCreateInstanceAsAdmin(
                            a3,
                            &CLSID_FilePropSheetPageHelper,
                            &GUID_4169a239_f6cb_4924_99a4_cfada3608308,
                            (void **)this + 306);
        Error = InstanceAsAdmin;
        if ( InstanceAsAdmin == -2147023673 )
          goto LABEL_93;
        if ( InstanceAsAdmin < 0 )
          goto LABEL_80;
      }
      ppv = (LPVOID)*((_QWORD *)this + 306);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 8LL))(ppv);
      v6 = a3;
      v36 = 1;
    }
    if ( Error >= 0 )
      goto LABEL_90;
LABEL_80:
    if ( v37 && !(unsigned int)ShowSuperHidden() && !PathIsRootW(a2) )
      goto LABEL_89;
    v6 = a3;
    v39 = (LPARAM)a2;
    v40 = Error;
    v30 = FailedApplyAttribsErrorDlg(a3, (LPARAM)&v39);
    if ( v30 != 4 )
      break;
    Error = 0;
  }
  if ( v30 != 5 )
  {
    if ( v30 != 10 )
      goto LABEL_90;
    *((_DWORD *)this + 476) = 1;
  }
LABEL_89:
  Error = 0;
LABEL_90:
  if ( *((_QWORD *)this + 70) )
  {
    LODWORD(hWndParentb) = *((_DWORD *)this + 152);
    HIDWORD(hWndParentb) = *((_DWORD *)this + 151);
    *((_QWORD *)this + 71) += hWndParentb;
    goto LABEL_92;
  }
LABEL_93:
  SafeRelease<IViewSettings>((__int64 *)&ppv);
  LOBYTE(v4) = Error >= 0;
  return v4;
}
