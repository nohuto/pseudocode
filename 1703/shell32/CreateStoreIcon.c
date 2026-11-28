/*
 * XREFs of CreateStoreIcon @ 0x18033AC4C
 * Callers:
 *     ?GetIconAsBitmap@CSearchStoreCommand@@UEAAJPEAUIShellItemArray@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x18021FAC0 (-GetIconAsBitmap@CSearchStoreCommand@@UEAAJPEAUIShellItemArray@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z.c)
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x1803398C0 (-InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180039D98 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     SHCreateItemInKnownFolder @ 0x180045400 (SHCreateItemInKnownFolder.c)
 *     AssocCreateElement @ 0x180065220 (AssocCreateElement.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B6B4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CreateStoreIcon(__int64 a1, _QWORD *a2)
{
  int v4; // eax
  unsigned int v5; // edi
  __int64 v6; // rdx
  int v7; // eax
  __int64 v8; // rdi
  int v9; // eax
  HRESULT v10; // eax
  int v11; // eax
  int v12; // eax
  __int64 v14; // [rsp+30h] [rbp-40h] BYREF
  __int64 v15; // [rsp+38h] [rbp-38h] BYREF
  void *ppv; // [rsp+40h] [rbp-30h] BYREF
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
  if ( v4 < 0 )
  {
    v6 = 129LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v6,
      (__int64)"shell\\shell32\\openwithmenu.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_20;
  }
  v4 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)v14 + 32LL))(v14, L"ms-windows-store");
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 130LL;
    goto LABEL_5;
  }
  v17 = 0LL;
  v7 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v14)(
         v14,
         &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
         &v17);
  v5 = v7;
  if ( v7 >= 0 )
  {
    pszItem = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    v8 = v17;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszItem);
    v19 = -1LL;
    v20 = -1LL;
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, PCWSTR *))(*(_QWORD *)v8 + 24LL))(
           v8,
           458757LL,
           0LL,
           &pszItem);
    v5 = v9;
    if ( v9 >= 0 )
    {
      ppv = 0LL;
      v10 = SHCreateItemInKnownFolder(
              &FOLDERID_AppsFolder,
              0x4000u,
              pszItem,
              &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
              &ppv);
      v5 = v10;
      if ( v10 >= 0 )
      {
        v15 = 0LL;
        v11 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))ppv)(
                ppv,
                &GUID_bcc18b79_ba16_442f_80c4_8a59c30c463b,
                &v15);
        v5 = v11;
        if ( v11 >= 0 )
        {
          v12 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD *))(*(_QWORD *)v15 + 24LL))(
                  v15,
                  a1,
                  536870916LL,
                  a2);
          v5 = v12;
          if ( v12 < 0 )
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x90,
              (__int64)"shell\\shell32\\openwithmenu.cpp",
              (const char *)(unsigned int)v12);
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x8E,
            (__int64)"shell\\shell32\\openwithmenu.cpp",
            (const char *)(unsigned int)v11);
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v15);
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x8B,
          (__int64)"shell\\shell32\\openwithmenu.cpp",
          (const char *)(unsigned int)v10);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x88,
        (__int64)"shell\\shell32\\openwithmenu.cpp",
        (const char *)(unsigned int)v9);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszItem);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x85,
      (__int64)"shell\\shell32\\openwithmenu.cpp",
      (const char *)(unsigned int)v7);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v17);
LABEL_20:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v14);
  return v5;
}
