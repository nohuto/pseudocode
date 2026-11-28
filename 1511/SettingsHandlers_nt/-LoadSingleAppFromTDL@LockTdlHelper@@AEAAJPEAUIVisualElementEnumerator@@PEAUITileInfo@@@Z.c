/*
 * XREFs of ?LoadSingleAppFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@PEAUITileInfo@@@Z @ 0x180269AF8
 * Callers:
 *     ?LoadAppsFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@@Z @ 0x1802695D0 (-LoadAppsFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180065720 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18009B27C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800CAE64 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800D1BB8 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??0LockScreenAppData@LockTdlHelper@@QEAA@AEBU01@@Z @ 0x18015D170 (--0LockScreenAppData@LockTdlHelper@@QEAA@AEBU01@@Z.c)
 *     ??1LockScreenAppData@LockTdlHelper@@QEAA@XZ @ 0x18015D3E4 (--1LockScreenAppData@LockTdlHelper@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x1802019BC (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180201AB8 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0LockScreenAppData@LockTdlHelper@@QEAA@XZ @ 0x18026774C (--0LockScreenAppData@LockTdlHelper@@QEAA@XZ.c)
 *     ?LoadSingleTileFromTDL@LockTdlHelper@@AEAAJPEAUITileInfo@@ULockScreenAppData@1@@Z @ 0x18026A160 (-LoadSingleTileFromTDL@LockTdlHelper@@AEAAJPEAUITileInfo@@ULockScreenAppData@1@@Z.c)
 *     ?GetDisplayName@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@PEAPEAG@Z @ 0x18026FF34 (-GetDisplayName@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualE.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall LockTdlHelper::LoadSingleAppFromTDL(
        LockTdlHelper *this,
        struct IVisualElementEnumerator *a2,
        struct ITileInfo *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  wil *v8; // rcx
  __int64 result; // rax
  int v10; // eax
  __int64 v11; // rdi
  int v12; // eax
  int v13; // eax
  __int64 v14; // rbx
  __int64 v15; // rsi
  void **v16; // rdi
  int v17; // eax
  void **v18; // rax
  struct ITileManager *v19; // rdx
  struct IVisualElementEnumerator *v20; // r8
  int DisplayName; // eax
  int v22; // ebx
  __int64 v23; // rax
  void **v24; // rax
  HRESULT v25; // eax
  int v26; // eax
  __int64 v27; // rdi
  int v28; // ebx
  bool v29; // r14
  __int64 v30; // rbx
  __int64 v31; // rsi
  void **v32; // rdi
  LockTdlHelper::LockScreenAppData *v33; // rax
  int SingleTileFromTDL; // eax
  unsigned int v35; // [rsp+24h] [rbp-254h] BYREF
  __int64 *v36; // [rsp+28h] [rbp-250h] BYREF
  __int64 *v37; // [rsp+30h] [rbp-248h] BYREF
  __int64 v38; // [rsp+38h] [rbp-240h] BYREF
  int v39; // [rsp+40h] [rbp-238h] BYREF
  __int64 v40; // [rsp+48h] [rbp-230h] BYREF
  LPVOID v41; // [rsp+50h] [rbp-228h] BYREF
  LPVOID v42; // [rsp+58h] [rbp-220h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-218h] BYREF
  int v44; // [rsp+68h] [rbp-210h]
  wchar_t *String1[2]; // [rsp+70h] [rbp-208h] BYREF
  _BYTE v46[80]; // [rsp+80h] [rbp-1F8h] BYREF
  _BYTE v47[176]; // [rsp+D0h] [rbp-1A8h] BYREF
  IID rclsid; // [rsp+180h] [rbp-F8h] BYREF
  _BYTE v49[32]; // [rsp+190h] [rbp-E8h] BYREF
  _BYTE v50[32]; // [rsp+1B0h] [rbp-C8h] BYREF
  _BYTE v51[32]; // [rsp+1D0h] [rbp-A8h] BYREF
  _BYTE v52[80]; // [rsp+1F0h] [rbp-88h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  String1[1] = (wchar_t *)-2LL;
  try
  {
    TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
      (TileDataLayerItemWrappers::TDLTileInfoHelper *)v46,
      a3);
    v39 = 0;
    v6 = (*(__int64 (__fastcall **)(struct ITileInfo *, int *))(*(_QWORD *)a3 + 48LL))(a3, &v39);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v40 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
      v10 = VE_MaterializeApplicationActivator(a3, &v40);
      if ( v10 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          204LL,
          (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
          (const char *)(unsigned int)v10);
      v36 = 0LL;
      v11 = v40;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
      v12 = (*(__int64 (__fastcall **)(__int64, __int64 **))(*(_QWORD *)v11 + 24LL))(v11, &v36);
      if ( v12 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          207LL,
          (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
          (const char *)(unsigned int)v12);
      rclsid = GUID_NULL;
      v13 = (*(__int64 (__fastcall **)(__int64 *, IID *))(*v36 + 72))(v36, &rclsid);
      if ( v13 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          210LL,
          (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
          (const char *)(unsigned int)v13);
      v42 = 0LL;
      v14 = (__int64)v36;
      v15 = *v36;
      v16 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&v42);
      v17 = (*(__int64 (__fastcall **)(__int64, void **))(v15 + 80))(v14, v16);
      if ( v17 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          213LL,
          (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
          (const char *)(unsigned int)v17);
      v41 = 0LL;
      v18 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&v41);
      DisplayName = TileDataLayerItemWrappers::TDLTileInfoHelper::GetDisplayName(
                      (TileDataLayerItemWrappers::TDLTileInfoHelper *)v46,
                      v19,
                      v20,
                      (unsigned __int16 **)v18);
      v22 = DisplayName;
      if ( DisplayName < 0 )
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          602LL,
          (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
          (const char *)(unsigned int)DisplayName);
      if ( v22 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          216LL,
          (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
          (const char *)(unsigned int)v22);
      LockTdlHelper::LockScreenAppData::LockScreenAppData((LockTdlHelper::LockScreenAppData *)v49);
      v52[72] = 1;
      std::wstring::assign((__int64)v50, (__int64)v41);
      v23 = *(_QWORD *)&rclsid.Data1 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *(_QWORD *)&rclsid.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
        v23 = *(_QWORD *)rclsid.Data4 - *(_QWORD *)GUID_NULL.Data4;
      if ( v23 )
      {
        pv = 0LL;
        v24 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&pv);
        v25 = StringFromCLSID(&rclsid, (LPOLESTR *)v24);
        if ( v25 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            225LL,
            (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
            (const char *)(unsigned int)v25);
        std::wstring::assign((__int64)v51, (__int64)pv);
        if ( pv )
          CoTaskMemFree(pv);
      }
      if ( v42 )
        std::wstring::assign((__int64)v52, (__int64)v42);
      v38 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
      v26 = (*(__int64 (__fastcall **)(struct IVisualElementEnumerator *, __int64 *, __int64 *))(*(_QWORD *)a2 + 24LL))(
              a2,
              v36,
              &v38);
      if ( v26 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          235LL,
          (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
          (const char *)(unsigned int)v26);
      if ( v38 )
      {
        v37 = 0LL;
        while ( 1 )
        {
          v27 = v38;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
          if ( (*(unsigned int (__fastcall **)(__int64, __int64 **))(*(_QWORD *)v27 + 24LL))(v27, &v37) )
            break;
          v35 = 0;
          v28 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(*v37 + 48))(v37, &v35);
          v44 = v28;
          if ( v28 >= 0 )
          {
            v29 = v39 == v35;
            if ( v39 && !v35 )
            {
              String1[0] = 0LL;
              v30 = (__int64)v37;
              v31 = *v37;
              v32 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((void **)String1);
              v28 = (*(__int64 (__fastcall **)(__int64, void **))(v31 + 72))(v30, v32);
              v44 = v28;
              if ( v28 >= 0 )
                v29 = _wcsicmp(String1[0], L"Sim2PrimaryTile") != 0;
              if ( String1[0] )
                CoTaskMemFree(String1[0]);
            }
            if ( v28 >= 0 && v29 )
            {
              pv = v47;
              v33 = LockTdlHelper::LockScreenAppData::LockScreenAppData(
                      (LockTdlHelper::LockScreenAppData *)v47,
                      (const struct LockTdlHelper::LockScreenAppData *)v49);
              SingleTileFromTDL = LockTdlHelper::LoadSingleTileFromTDL(this, v37, v33);
              if ( SingleTileFromTDL < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  277LL,
                  (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
                  (const char *)(unsigned int)SingleTileFromTDL);
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
        LockTdlHelper::LockScreenAppData::~LockScreenAppData((LockTdlHelper::LockScreenAppData *)v49);
        if ( v41 )
          CoTaskMemFree(v41);
        if ( v42 )
          CoTaskMemFree(v42);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
        TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v46);
        result = 0LL;
      }
      else
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
        LockTdlHelper::LockScreenAppData::~LockScreenAppData((LockTdlHelper::LockScreenAppData *)v49);
        if ( v41 )
          CoTaskMemFree(v41);
        if ( v42 )
          CoTaskMemFree(v42);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
        TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v46);
        result = 1LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        201LL,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)(unsigned int)v6);
      TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v46);
      result = v7;
    }
  }
  catch ( ... )
  {
    v35 = wil::ResultFromCaughtException(v8);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      283LL,
      (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
      (const char *)v35);
    return v35;
  }
  return result;
}
