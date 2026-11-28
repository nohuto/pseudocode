/*
 * XREFs of ?UpdateLocation@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@@Z @ 0x1805D026C
 * Callers:
 *     ?LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ @ 0x18000C840 (-LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800D7B34 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E2370 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18027CD8C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@QEAPEAVBannerData@2345@@Z @ 0x1805D07A4 (-GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellF.c)
 *     ?SaveState@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEBAJXZ @ 0x1805D11BC (-SaveState@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEBAJXZ.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::Banner::UpdateLocation(
        struct Microsoft::Windows::FileExplorer::Banners::BannerData **this,
        struct IShellFolder *a2)
{
  char *v2; // r14
  int BannerDataForFolder; // eax
  unsigned int v5; // ebx
  HMODULE Library; // rdi
  const char *v7; // r9
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rsi
  __int64 v10; // r8
  const unsigned __int16 *v11; // rbx
  unsigned int v12; // edx
  int v13; // eax
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // rbp
  HBITMAP BitmapW; // rax
  HBITMAP v17; // rbx
  struct DirectUI::Value *Graphic; // rax
  DirectUI::Value *v19; // rsi
  Microsoft::Windows::FileExplorer::Banners::BannerData *v20; // rcx
  unsigned __int16 v22; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int16 *v23; // [rsp+38h] [rbp-40h] BYREF
  LPVOID v24[3]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v2 = (char *)(this + 25);
  BannerDataForFolder = Microsoft::Windows::FileExplorer::Banners::BannerDataModel::GetBannerDataForFolder(
                          (Microsoft::Windows::FileExplorer::Banners::BannerDataModel *)this,
                          a2,
                          this + 25);
  v5 = BannerDataForFolder;
  if ( BannerDataForFolder >= 0 )
  {
    Library = LoadLibraryExW(*(LPCWSTR *)(*(_QWORD *)v2 + 24LL), 0LL, 2u);
    if ( !Library )
      return (unsigned int)wil::details::in1diag3::Return_GetLastErrorPreRelease(
                             retaddr,
                             (void *)0x2B,
                             (__int64)"shell\\shell32\\banners\\banner.cpp",
                             v7);
    v8 = StrToID(L"BannerText");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v8);
    if ( Descendent )
    {
      v11 = 0LL;
      v12 = *(_DWORD *)(*(_QWORD *)v2 + 168LL);
      memset(v24, 0, sizeof(v24));
      if ( Windows::Internal::ResourceString::FindAndSize(Library, v12, v10, (const unsigned __int16 **)&v23, &v22) )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          v24,
          (__int64)v23,
          v22);
        v11 = (const unsigned __int16 *)v24[0];
      }
      v13 = DirectUI::Element::SetContentString(Descendent, v11);
      v5 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x31,
          (__int64)"shell\\shell32\\banners\\banner.cpp",
          (const char *)(unsigned int)v13);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
LABEL_18:
        FreeLibrary(Library);
        return v5;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
    }
    v14 = StrToID(L"BannerGraphic");
    v15 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v14);
    if ( v15 )
    {
      BitmapW = LoadBitmapW(Library, (LPCWSTR)*(unsigned __int16 *)(*(_QWORD *)v2 + 172LL));
      v17 = BitmapW;
      if ( BitmapW )
      {
        Graphic = DirectUI::Value::CreateGraphic(BitmapW, 5u, 0xFFu, 0, 0, 0);
        v19 = Graphic;
        if ( Graphic )
        {
          DirectUI::Element::SetValue(
            v15,
            (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::BackgroundProp,
            1,
            Graphic);
          v17 = 0LL;
          DirectUI::Value::Release(v19);
        }
        if ( v17 )
          DeleteObject(v17);
      }
    }
    v20 = *(Microsoft::Windows::FileExplorer::Banners::BannerData **)v2;
    ++*((_DWORD *)v20 + 44);
    Microsoft::Windows::FileExplorer::Banners::BannerData::SaveState(v20);
    v5 = 0;
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x28,
    (__int64)"shell\\shell32\\banners\\banner.cpp",
    (const char *)(unsigned int)BannerDataForFolder);
  return v5;
}
