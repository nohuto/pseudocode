/*
 * XREFs of ?LoadSingleAppFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@PEAUITileInfo@@@Z @ 0x180281888
 * Callers:
 *     ?LoadAppsFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@@Z @ 0x180281318 (-LoadAppsFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180052088 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DD28 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E600 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180082BE0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??0LockScreenAppData@LockTdlHelper@@QEAA@AEBU01@@Z @ 0x18017F784 (--0LockScreenAppData@LockTdlHelper@@QEAA@AEBU01@@Z.c)
 *     ??1LockScreenAppData@LockTdlHelper@@QEAA@XZ @ 0x18017FA24 (--1LockScreenAppData@LockTdlHelper@@QEAA@XZ.c)
 *     ??0LockScreenAppData@LockTdlHelper@@QEAA@XZ @ 0x18027F27C (--0LockScreenAppData@LockTdlHelper@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x18027F38C (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x18027F684 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?LoadSingleTileFromTDL@LockTdlHelper@@AEAAJPEAUITileInfo@@ULockScreenAppData@1@@Z @ 0x180281E4C (-LoadSingleTileFromTDL@LockTdlHelper@@AEAAJPEAUITileInfo@@ULockScreenAppData@1@@Z.c)
 *     ?GetDisplayName@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@PEAPEAG@Z @ 0x18028701C (-GetDisplayName@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualE.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall LockTdlHelper::LoadSingleAppFromTDL(
        LockTdlHelper *this,
        struct IVisualElementEnumerator *a2,
        struct ITileInfo *a3)
{
  int v6; // eax
  unsigned int v7; // edi
  const char *v8; // r9
  __int64 result; // rax
  int v10; // eax
  __int64 v11; // rbx
  int v12; // eax
  int v13; // eax
  __int64 v14; // rbx
  int v15; // eax
  struct ITileManager *v16; // rdx
  struct IVisualElementEnumerator *v17; // r8
  int DisplayName; // eax
  int v19; // ebx
  void *v20; // rbx
  __int64 v21; // rax
  HRESULT v22; // eax
  int v23; // eax
  __int64 v24; // rdi
  int v25; // edi
  bool v26; // si
  __int64 v27; // rdi
  LockTdlHelper::LockScreenAppData *v28; // rax
  int SingleTileFromTDL; // eax
  int v30; // [rsp+24h] [rbp-244h] BYREF
  __int64 v31; // [rsp+28h] [rbp-240h] BYREF
  __int64 v32; // [rsp+30h] [rbp-238h] BYREF
  int v33; // [rsp+38h] [rbp-230h] BYREF
  LPOLESTR lpsz; // [rsp+40h] [rbp-228h] BYREF
  wchar_t *String1; // [rsp+48h] [rbp-220h] BYREF
  __int64 v36; // [rsp+50h] [rbp-218h] BYREF
  LPVOID Src; // [rsp+58h] [rbp-210h] BYREF
  __int64 v38; // [rsp+60h] [rbp-208h] BYREF
  int v39; // [rsp+68h] [rbp-200h]
  LPVOID pv[2]; // [rsp+70h] [rbp-1F8h] BYREF
  _BYTE v41[80]; // [rsp+80h] [rbp-1E8h] BYREF
  _BYTE v42[176]; // [rsp+D0h] [rbp-198h] BYREF
  IID rclsid; // [rsp+180h] [rbp-E8h] BYREF
  void *v44[4]; // [rsp+190h] [rbp-D8h] BYREF
  void *v45; // [rsp+1B0h] [rbp-B8h] BYREF
  void *v46; // [rsp+1D0h] [rbp-98h] BYREF
  void *v47; // [rsp+1F0h] [rbp-78h] BYREF
  char v48; // [rsp+238h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  pv[1] = (LPVOID)-2LL;
  try
  {
    TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
      (TileDataLayerItemWrappers::TDLTileInfoHelper *)v41,
      a3);
    v33 = 0;
    v6 = (*(__int64 (__fastcall **)(struct ITileInfo *, int *))(*(_QWORD *)a3 + 48LL))(a3, &v33);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v38 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
      v10 = VE_MaterializeApplicationActivator(a3, &v38);
      if ( v10 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          211LL,
          (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
          (const char *)(unsigned int)v10);
      v32 = 0LL;
      v11 = v38;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
      v12 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 24LL))(v11, &v32);
      if ( v12 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          214LL,
          (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
          (const char *)(unsigned int)v12);
      rclsid = GUID_NULL;
      v13 = (*(__int64 (__fastcall **)(__int64, IID *))(*(_QWORD *)v32 + 72LL))(v32, &rclsid);
      if ( v13 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          217LL,
          (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
          (const char *)(unsigned int)v13);
      Src = 0LL;
      v14 = v32;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        &Src,
        0LL);
      v15 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v14 + 80LL))(v14, &Src);
      if ( v15 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          220LL,
          (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
          (const char *)(unsigned int)v15);
      pv[0] = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        pv,
        0LL);
      DisplayName = TileDataLayerItemWrappers::TDLTileInfoHelper::GetDisplayName(
                      (TileDataLayerItemWrappers::TDLTileInfoHelper *)v41,
                      v16,
                      v17,
                      (unsigned __int16 **)pv);
      v19 = DisplayName;
      if ( DisplayName < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x22B,
          (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
          (const char *)(unsigned int)DisplayName);
      if ( v19 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          223LL,
          (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
          (const char *)(unsigned int)v19);
      LockTdlHelper::LockScreenAppData::LockScreenAppData((LockTdlHelper::LockScreenAppData *)v44);
      v48 = 1;
      v20 = pv[0];
      std::wstring::assign(&v45, pv[0]);
      v21 = *(_QWORD *)&rclsid.Data1 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *(_QWORD *)&rclsid.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
        v21 = *(_QWORD *)rclsid.Data4 - *(_QWORD *)GUID_NULL.Data4;
      if ( v21 )
      {
        lpsz = 0LL;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)&lpsz,
          0LL);
        v22 = StringFromCLSID(&rclsid, &lpsz);
        if ( v22 < 0 )
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            232LL,
            (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
            (const char *)(unsigned int)v22);
        std::wstring::assign(&v46, lpsz);
        if ( lpsz )
          CoTaskMemFree(lpsz);
      }
      if ( Src )
        std::wstring::assign(&v47, Src);
      v36 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
      v23 = (*(__int64 (__fastcall **)(struct IVisualElementEnumerator *, __int64, __int64 *))(*(_QWORD *)a2 + 24LL))(
              a2,
              v32,
              &v36);
      if ( v23 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          242LL,
          (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
          (const char *)(unsigned int)v23);
      v31 = 0LL;
      while ( 1 )
      {
        v24 = v36;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
        if ( (*(unsigned int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v24 + 24LL))(v24, &v31) )
          break;
        v30 = 0;
        v25 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v31 + 48LL))(v31, &v30);
        v39 = v25;
        if ( v25 >= 0 )
        {
          v26 = v33 == v30;
          if ( v33 && !v30 )
          {
            String1 = 0LL;
            v27 = v31;
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
              (void **)&String1,
              0LL);
            v25 = (*(__int64 (__fastcall **)(__int64, wchar_t **))(*(_QWORD *)v27 + 72LL))(v27, &String1);
            v39 = v25;
            if ( v25 >= 0 )
              v26 = _wcsicmp(String1, L"Sim2PrimaryTile") != 0;
            if ( String1 )
              CoTaskMemFree(String1);
          }
          if ( v25 >= 0 && v26 )
          {
            lpsz = (LPOLESTR)v42;
            v28 = LockTdlHelper::LockScreenAppData::LockScreenAppData(
                    (LockTdlHelper::LockScreenAppData *)v42,
                    (const struct LockTdlHelper::LockScreenAppData *)v44);
            SingleTileFromTDL = LockTdlHelper::LoadSingleTileFromTDL(this, v31, v28);
            if ( SingleTileFromTDL < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                281LL,
                (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
                (const char *)(unsigned int)SingleTileFromTDL);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
      LockTdlHelper::LockScreenAppData::~LockScreenAppData(v44);
      if ( v20 )
        CoTaskMemFree(v20);
      if ( Src )
        CoTaskMemFree(Src);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
      TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v41);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xD0,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)(unsigned int)v6);
      TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v41);
      result = v7;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x11F,
                           (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
                           v8);
  }
  return result;
}
