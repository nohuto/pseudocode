/*
 * XREFs of ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x1803473D4
 * Callers:
 *     ?ApplyFileAttributes@CFilePropSheetPage@@QEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x18033B910 (-ApplyFileAttributes@CFilePropSheetPage@@QEAAHPEBGPEAUHWND__@@PEAH@Z.c)
 *     ?ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x18033B9E4 (-ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?FoundFile@CFolderAttribTreeWalker@@UEAAJPEBGPEBUTREEWALKERSTATS@@PEBU_WIN32_FIND_DATAW@@_K@Z @ 0x18045A730 (-FoundFile@CFolderAttribTreeWalker@@UEAAJPEBGPEBUTREEWALKERSTATS@@PEBU_WIN32_FIND_DATAW@@_K@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     SHChangeNotifySuspendResume @ 0x180096640 (SHChangeNotifySuspendResume.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ILCreateFromPathW @ 0x1800D71E0 (ILCreateFromPathW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x18022B92C (-CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ShowSuperHidden @ 0x1802480AC (ShowSuperHidden.c)
 *     ?WarnUserAboutDecryptedParentFolder@@YAHPEBGPEAUHWND__@@@Z @ 0x180346E5C (-WarnUserAboutDecryptedParentFolder@@YAHPEBGPEAUHWND__@@@Z.c)
 *     ?_HideMotw@CFilePropSheetPage@@AEAAXXZ @ 0x1803481A0 (-_HideMotw@CFilePropSheetPage@@AEAAXXZ.c)
 *     ?_IsBadAttributeFile@CFilePropSheetPage@@AEAAHPEBG@Z @ 0x180353028 (-_IsBadAttributeFile@CFilePropSheetPage@@AEAAHPEBG@Z.c)
 *     ?_ShowElevationDialog@CFilePropSheetPage@@AEAAJPEAUHWND__@@@Z @ 0x180353934 (-_ShowElevationDialog@CFilePropSheetPage@@AEAAJPEAUHWND__@@@Z.c)
 *     FailedApplyAttribsErrorDlg @ 0x180354B04 (FailedApplyAttribsErrorDlg.c)
 *     ?_UpdateProgressBar@CFilePropSheetPage@@AEAAJXZ @ 0x18045B178 (-_UpdateProgressBar@CFilePropSheetPage@@AEAAJXZ.c)
 */

__int64 __fastcall CFilePropSheetPage::_ApplyFileAttributesRetainElevatedHelper(
        CFilePropSheetPage *this,
        unsigned __int16 *a2,
        HWND a3,
        int *a4)
{
  unsigned int v4; // esi
  _WORD *p_cb; // rbx
  HRESULT Instance; // r15d
  unsigned __int64 v9; // rcx
  __int64 v10; // rdi
  DWORD FileAttributesW; // eax
  __int16 v12; // di
  __int64 v13; // r12
  unsigned int v14; // r12d
  int v15; // eax
  int v16; // ecx
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int *v20; // r12
  int v21; // eax
  int v22; // eax
  LPITEMIDLIST v23; // rax
  int v24; // eax
  int v25; // eax
  LPITEMIDLIST v26; // rax
  CFilePropSheetPage *v27; // rcx
  HRESULT InstanceAsAdmin; // eax
  int v29; // eax
  LPITEMIDLIST v31; // [rsp+30h] [rbp-39h]
  int v32; // [rsp+38h] [rbp-31h]
  BOOL v34[2]; // [rsp+40h] [rbp-29h]
  BOOL v35; // [rsp+48h] [rbp-21h]
  int v36; // [rsp+4Ch] [rbp-1Dh]
  __int64 v38; // [rsp+50h] [rbp-19h]
  BOOL SecuritySet[2]; // [rsp+58h] [rbp-11h] BYREF
  LPARAM v40; // [rsp+60h] [rbp-9h] BYREF
  HRESULT v41; // [rsp+68h] [rbp-1h]

  v4 = 0;
  p_cb = 0LL;
  *a4 = 0;
  v31 = 0LL;
  Instance = 0;
  v32 = 0;
  v35 = 0;
  *(_QWORD *)SecuritySet = 0LL;
  v36 = 0;
  if ( (*((_DWORD *)this + 452) || *(_DWORD *)(*((_QWORD *)this + 225) + 1168LL))
    && CFilePropSheetPage::_IsBadAttributeFile(this, a2) )
  {
    if ( *((_QWORD *)this + 70) )
    {
      v9 = *((_QWORD *)this + 71);
      v34[0] = *((_DWORD *)this + 152);
      v34[1] = *((_DWORD *)this + 151);
      if ( v9 >= *(_QWORD *)v34 )
        *((_QWORD *)this + 71) = v9 - *(_QWORD *)v34;
      else
        *((_QWORD *)this + 71) = 0LL;
      *(_QWORD *)(*((_QWORD *)this + 225) + 1176LL) -= *(_QWORD *)v34;
LABEL_102:
      CFilePropSheetPage::_UpdateProgressBar(this);
    }
    goto LABEL_103;
  }
  while ( 1 )
  {
    while ( 1 )
    {
      if ( !*(_QWORD *)SecuritySet )
      {
        v10 = *((_QWORD *)this + 306);
        if ( v10 )
        {
          *(_QWORD *)SecuritySet = *((_QWORD *)this + 306);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
          p_cb = &v31->mkid.cb;
          v36 = 1;
        }
        else
        {
          Instance = CoCreateInstance(
                       &CLSID_FilePropSheetPageHelper,
                       0LL,
                       1u,
                       &GUID_4169a239_f6cb_4924_99a4_cfada3608308,
                       (LPVOID *)SecuritySet);
          if ( Instance < 0 )
            goto LABEL_75;
        }
      }
      FileAttributesW = GetFileAttributesW(a2);
      v35 = 0;
      v12 = FileAttributesW;
      if ( FileAttributesW == -1 )
      {
        Instance = ResultFromKnownLastError();
        goto LABEL_75;
      }
      v13 = *((_QWORD *)this + 70);
      if ( v13 )
        (*(void (__fastcall **)(__int64, __int64, unsigned __int16 *))(*(_QWORD *)v13 + 80LL))(v13, 2LL, a2);
      v14 = v12 & 0x3127;
      v15 = *((_DWORD *)this + 461);
      v35 = (v12 & 6) == 6;
      if ( *((_DWORD *)this + 454) == v15 || (v12 & 0x10) != 0 )
      {
        v16 = v32;
      }
      else
      {
        if ( v15 )
          v14 |= 1u;
        else
          v14 = v12 & 0x3126;
        v16 = 1;
        v32 = 1;
      }
      v17 = *((_DWORD *)this + 462);
      if ( *((_DWORD *)this + 455) != v17 && (v14 & 4) == 0 )
      {
        if ( v17 )
          v14 |= 2u;
        else
          v14 &= ~2u;
        v16 = 1;
        v32 = 1;
      }
      v18 = *((_DWORD *)this + 463);
      if ( *((_DWORD *)this + 456) != v18 )
      {
        if ( v18 )
          v14 |= 0x20u;
        else
          v14 &= ~0x20u;
        v16 = 1;
        v32 = 1;
      }
      v19 = *((_DWORD *)this + 464);
      if ( *((_DWORD *)this + 457) != v19 )
      {
        if ( v19 )
          v14 &= ~0x2000u;
        else
          v14 |= 0x2000u;
        v16 = 1;
        v32 = 1;
      }
      if ( v16 )
      {
        Instance = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, _QWORD))(**(_QWORD **)SecuritySet + 24LL))(
                     *(_QWORD *)SecuritySet,
                     a2,
                     v14);
        if ( Instance < 0 )
          goto LABEL_74;
        v20 = a4;
        *a4 = 1;
      }
      else
      {
        v20 = a4;
      }
      v21 = *((_DWORD *)this + 465);
      if ( *((_DWORD *)this + 458) != v21 && !v21 )
      {
        Instance = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, _QWORD))(**(_QWORD **)SecuritySet + 32LL))(
                     *(_QWORD *)SecuritySet,
                     a2,
                     0LL);
        if ( Instance < 0 )
          goto LABEL_74;
        *v20 = 1;
      }
      v22 = *((_DWORD *)this + 466);
      if ( *((_DWORD *)this + 459) != v22 && !v22 )
      {
        Instance = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, _QWORD, _QWORD, HWND))(**(_QWORD **)SecuritySet
                                                                                               + 40LL))(
                     *(_QWORD *)SecuritySet,
                     a2,
                     0LL,
                     *((unsigned int *)this + 476),
                     a3);
        if ( Instance == -2147024864 )
        {
          v23 = ILCreateFromPathW(a2);
          v31 = v23;
          if ( v23 )
            SHChangeNotifySuspendResume(1, v23, 1);
          Instance = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, _QWORD, _QWORD, HWND))(**(_QWORD **)SecuritySet
                                                                                                 + 40LL))(
                       *(_QWORD *)SecuritySet,
                       a2,
                       0LL,
                       *((unsigned int *)this + 476),
                       a3);
        }
        if ( Instance < 0 )
          goto LABEL_74;
        *v20 = 1;
      }
      v24 = *((_DWORD *)this + 465);
      if ( *((_DWORD *)this + 458) != v24 && v24 == 1 )
      {
        Instance = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, __int64))(**(_QWORD **)SecuritySet + 32LL))(
                     *(_QWORD *)SecuritySet,
                     a2,
                     1LL);
        if ( Instance < 0 )
          goto LABEL_74;
        *v20 = 1;
      }
      if ( *((_BYTE *)this + 1840) && !*((_BYTE *)this + 1868) )
      {
        Instance = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *))(**(_QWORD **)SecuritySet + 48LL))(
                     *(_QWORD *)SecuritySet,
                     a2);
        if ( Instance < 0 )
          goto LABEL_74;
        CFilePropSheetPage::_HideMotw(this);
        *v20 = 1;
      }
      v25 = *((_DWORD *)this + 466);
      if ( *((_DWORD *)this + 459) == v25 || v25 != 1 )
      {
LABEL_74:
        p_cb = &v31->mkid.cb;
        goto LABEL_75;
      }
      if ( !*((_DWORD *)this + 452) && !(unsigned int)WarnUserAboutDecryptedParentFolder(a2, a3) )
      {
        Instance = -2147467259;
        goto LABEL_103;
      }
      Instance = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, __int64, _QWORD, HWND))(**(_QWORD **)SecuritySet
                                                                                              + 40LL))(
                   *(_QWORD *)SecuritySet,
                   a2,
                   1LL,
                   *((unsigned int *)this + 476),
                   a3);
      if ( Instance == -2147024864 )
      {
        v26 = ILCreateFromPathW(a2);
        v31 = v26;
        if ( v26 )
          SHChangeNotifySuspendResume(1, v26, 1);
        Instance = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, __int64, _QWORD, HWND))(**(_QWORD **)SecuritySet
                                                                                                + 40LL))(
                     *(_QWORD *)SecuritySet,
                     a2,
                     1LL,
                     *((unsigned int *)this + 476),
                     a3);
      }
      p_cb = &v31->mkid.cb;
      if ( Instance >= 0 )
        *v20 = 1;
LABEL_75:
      if ( p_cb )
      {
        SHChangeNotifySuspendResume(0, p_cb, 1);
        CoTaskMemFree(p_cb);
        p_cb = 0LL;
        v31 = 0LL;
      }
      if ( *((_DWORD *)this + 476) || !a3 )
        Instance = 0;
      if ( Instance == -2147023661 || Instance == -2147023673 )
        goto LABEL_103;
      if ( Instance != -2147024891 )
        break;
      if ( v36 )
        goto LABEL_90;
      Instance = 0;
      SafeRelease<IUpdatableItemSet>((__int64 *)SecuritySet);
      if ( !*((_QWORD *)this + 306) )
      {
        Instance = CFilePropSheetPage::_ShowElevationDialog(v27, a3);
        if ( Instance )
          goto LABEL_103;
        InstanceAsAdmin = CoCreateInstanceAsAdmin(
                            a3,
                            &CLSID_FilePropSheetPageHelper,
                            &GUID_4169a239_f6cb_4924_99a4_cfada3608308,
                            (void **)this + 306);
        Instance = InstanceAsAdmin;
        if ( InstanceAsAdmin == -2147023673 )
          goto LABEL_103;
        if ( InstanceAsAdmin < 0 )
          goto LABEL_90;
      }
      *(_QWORD *)SecuritySet = *((_QWORD *)this + 306);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 8LL))(*(_QWORD *)SecuritySet);
      p_cb = &v31->mkid.cb;
      v36 = 1;
    }
    if ( Instance >= 0 )
      goto LABEL_100;
LABEL_90:
    if ( v35 && !(unsigned int)ShowSuperHidden() && !PathIsRootW(a2) )
      goto LABEL_99;
    v40 = (LPARAM)a2;
    v41 = Instance;
    v29 = FailedApplyAttribsErrorDlg(a3, (LPARAM)&v40);
    if ( v29 != 4 )
      break;
    Instance = 0;
  }
  if ( v29 != 5 )
  {
    if ( v29 != 10 )
      goto LABEL_100;
    *((_DWORD *)this + 476) = 1;
  }
LABEL_99:
  Instance = 0;
LABEL_100:
  if ( *((_QWORD *)this + 70) )
  {
    LODWORD(v38) = *((_DWORD *)this + 152);
    HIDWORD(v38) = *((_DWORD *)this + 151);
    *((_QWORD *)this + 71) += v38;
    goto LABEL_102;
  }
LABEL_103:
  SafeRelease<IUpdatableItemSet>((__int64 *)SecuritySet);
  LOBYTE(v4) = Instance >= 0;
  return v4;
}
