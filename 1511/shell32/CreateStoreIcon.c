/*
 * XREFs of CreateStoreIcon @ 0x1803BE688
 * Callers:
 *     ?GetIconAsBitmap@CSearchStoreCommand@@UEAAJPEAUIShellItemArray@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x18026F7A0 (-GetIconAsBitmap@CSearchStoreCommand@@UEAAJPEAUIShellItemArray@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z.c)
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x1803BD3C0 (-InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180025160 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     AssocCreateElement @ 0x1800817E0 (AssocCreateElement.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     SHCreateItemInKnownFolder @ 0x1801118D0 (SHCreateItemInKnownFolder.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CreateStoreIcon(__int64 a1, _QWORD *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  int v7; // eax
  __int64 v8; // rsi
  int v9; // eax
  HRESULT v10; // eax
  int v11; // eax
  __int64 v12; // rdx
  __int64 v14; // [rsp+30h] [rbp-40h] BYREF
  BOOL SecuritySet[2]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v16; // [rsp+40h] [rbp-30h] BYREF
  __int64 v17; // [rsp+48h] [rbp-28h] BYREF
  PCWSTR pszItem; // [rsp+50h] [rbp-20h] BYREF
  __int64 v19; // [rsp+58h] [rbp-18h]
  __int64 v20; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  *a2 = 0LL;
  v14 = 0LL;
  v4 = AssocCreateElement(
         &CLSID_AssocProtocolElementIgnoreUnknown,
         (__int64)&GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707,
         &v14);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)v14 + 32LL))(
           v14,
           L"ms-windows-store");
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 133LL;
      goto LABEL_5;
    }
    v16 = 0LL;
    v7 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v14)(
           v14,
           &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
           &v16);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x88,
        (__int64)"shell\\shell32\\openwithmenu.cpp",
        (const char *)(unsigned int)v7);
LABEL_20:
      ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v16);
      goto LABEL_21;
    }
    pszItem = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    v8 = v16;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszItem);
    v19 = -1LL;
    v20 = -1LL;
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, PCWSTR *))(*(_QWORD *)v8 + 24LL))(
           v8,
           458757LL,
           0LL,
           &pszItem);
    v5 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x8B,
        (__int64)"shell\\shell32\\openwithmenu.cpp",
        (const char *)(unsigned int)v9);
LABEL_19:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszItem);
      goto LABEL_20;
    }
    *(_QWORD *)SecuritySet = 0LL;
    v10 = SHCreateItemInKnownFolder(
            &FOLDERID_AppsFolder,
            0x4000u,
            pszItem,
            &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
            (void **)SecuritySet);
    v5 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x8E,
        (__int64)"shell\\shell32\\openwithmenu.cpp",
        (const char *)(unsigned int)v10);
LABEL_18:
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(SecuritySet);
      goto LABEL_19;
    }
    v17 = 0LL;
    v11 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))SecuritySet)(
            *(_QWORD *)SecuritySet,
            &GUID_bcc18b79_ba16_442f_80c4_8a59c30c463b,
            &v17);
    v5 = v11;
    if ( v11 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD *))(*(_QWORD *)v17 + 24LL))(
              v17,
              a1,
              536870916LL,
              a2);
      v5 = v11;
      if ( v11 >= 0 )
      {
LABEL_17:
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v17);
        goto LABEL_18;
      }
      v12 = 147LL;
    }
    else
    {
      v12 = 145LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v12,
      (__int64)"shell\\shell32\\openwithmenu.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_17;
  }
  v6 = 132LL;
LABEL_5:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v6,
    (__int64)"shell\\shell32\\openwithmenu.cpp",
    (const char *)(unsigned int)v4);
LABEL_21:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v14);
  return v5;
}
