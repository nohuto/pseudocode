/*
 * XREFs of ?LoadSingleAppFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@PEAUITileInfo@@@Z @ 0x1802D5EF0
 * Callers:
 *     ?LoadAppsFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@@Z @ 0x1802D5994 (-LoadAppsFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005CD08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F288 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1800C6918 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800D6FE0 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??0LockScreenAppData@LockTdlHelper@@QEAA@AEBU01@@Z @ 0x18018C3EC (--0LockScreenAppData@LockTdlHelper@@QEAA@AEBU01@@Z.c)
 *     ??1LockScreenAppData@LockTdlHelper@@QEAA@XZ @ 0x18018C6A0 (--1LockScreenAppData@LockTdlHelper@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x1802364C4 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1802366E4 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0LockScreenAppData@LockTdlHelper@@QEAA@XZ @ 0x1802D3B38 (--0LockScreenAppData@LockTdlHelper@@QEAA@XZ.c)
 *     ?LoadSingleTileFromTDL@LockTdlHelper@@AEAAJPEAUITileInfo@@ULockScreenAppData@1@@Z @ 0x1802D64AC (-LoadSingleTileFromTDL@LockTdlHelper@@AEAAJPEAUITileInfo@@ULockScreenAppData@1@@Z.c)
 *     ?GetDisplayName@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@PEAPEAG@Z @ 0x1802DBCA4 (-GetDisplayName@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualE.c)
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
  __int64 v15; // rdi
  __int64 v16; // rax
  int v17; // eax
  unsigned __int16 **v18; // rax
  struct ITileManager *v19; // rdx
  struct IVisualElementEnumerator *v20; // r8
  int DisplayName; // eax
  int v22; // ebx
  __int64 v23; // rax
  LPOLESTR *v24; // rax
  HRESULT v25; // eax
  int v26; // eax
  __int64 v27; // rbx
  int v28; // ebx
  bool v29; // si
  __int64 v30; // rbx
  __int64 v31; // rdi
  __int64 v32; // rax
  LockTdlHelper::LockScreenAppData *v33; // rax
  int SingleTileFromTDL; // eax
  int v35; // [rsp+24h] [rbp-244h] BYREF
  __int64 *v36; // [rsp+28h] [rbp-240h] BYREF
  __int64 *v37; // [rsp+30h] [rbp-238h] BYREF
  int v38; // [rsp+38h] [rbp-230h] BYREF
  __int64 v39; // [rsp+40h] [rbp-228h] BYREF
  __int64 v40; // [rsp+48h] [rbp-220h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-218h] BYREF
  int v42; // [rsp+58h] [rbp-210h]
  wchar_t *String1; // [rsp+60h] [rbp-208h] BYREF
  LPVOID v44; // [rsp+68h] [rbp-200h] BYREF
  LPVOID v45[2]; // [rsp+70h] [rbp-1F8h] BYREF
  _BYTE v46[80]; // [rsp+80h] [rbp-1E8h] BYREF
  _BYTE v47[176]; // [rsp+D0h] [rbp-198h] BYREF
  IID rclsid; // [rsp+180h] [rbp-E8h] BYREF
  _BYTE v49[32]; // [rsp+190h] [rbp-D8h] BYREF
  _BYTE v50[32]; // [rsp+1B0h] [rbp-B8h] BYREF
  _BYTE v51[32]; // [rsp+1D0h] [rbp-98h] BYREF
  _BYTE v52[80]; // [rsp+1F0h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v45[1] = (LPVOID)-2LL;
  try
  {
    TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
      (TileDataLayerItemWrappers::TDLTileInfoHelper *)v46,
      a3);
    v38 = 0;
    v6 = (*(__int64 (__fastcall **)(struct ITileInfo *, int *))(*(_QWORD *)a3 + 48LL))(a3, &v38);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v40 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
      v10 = VE_MaterializeApplicationActivator(a3, &v40);
      if ( v10 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xCE,
          (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
          (const char *)(unsigned int)v10);
      v37 = 0LL;
      v11 = v40;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
      v12 = (*(__int64 (__fastcall **)(__int64, __int64 **))(*(_QWORD *)v11 + 24LL))(v11, &v37);
      if ( v12 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xD1,
          (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
          (const char *)(unsigned int)v12);
      rclsid = GUID_NULL;
      v13 = (*(__int64 (__fastcall **)(__int64 *, IID *))(*v37 + 72))(v37, &rclsid);
      if ( v13 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xD4,
          (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
          (const char *)(unsigned int)v13);
      v45[0] = 0LL;
      v14 = (__int64)v37;
      v15 = *v37;
      v16 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)v45);
      v17 = (*(__int64 (__fastcall **)(__int64, __int64))(v15 + 80))(v14, v16);
      if ( v17 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xD7,
          (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
          (const char *)(unsigned int)v17);
      v44 = 0LL;
      v18 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&v44);
      DisplayName = TileDataLayerItemWrappers::TDLTileInfoHelper::GetDisplayName(
                      (TileDataLayerItemWrappers::TDLTileInfoHelper *)v46,
                      v19,
                      v20,
                      v18);
      v22 = DisplayName;
      if ( DisplayName < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x211,
          (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
          (const char *)(unsigned int)DisplayName);
      if ( v22 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xDA,
          (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
          (const char *)(unsigned int)v22);
      LockTdlHelper::LockScreenAppData::LockScreenAppData((LockTdlHelper::LockScreenAppData *)v49);
      v52[72] = 1;
      std::wstring::assign((__int64)v50, (__int64)v44);
      v23 = *(_QWORD *)&rclsid.Data1 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *(_QWORD *)&rclsid.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
        v23 = *(_QWORD *)rclsid.Data4 - *(_QWORD *)GUID_NULL.Data4;
      if ( v23 )
      {
        pv = 0LL;
        v24 = (LPOLESTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&pv);
        v25 = StringFromCLSID(&rclsid, v24);
        if ( v25 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0xE3,
            (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
            (const char *)(unsigned int)v25);
        std::wstring::assign((__int64)v51, (__int64)pv);
        if ( pv )
          CoTaskMemFree(pv);
      }
      if ( v45[0] )
        std::wstring::assign((__int64)v52, (__int64)v45[0]);
      v39 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
      v26 = (*(__int64 (__fastcall **)(struct IVisualElementEnumerator *, __int64 *, __int64 *))(*(_QWORD *)a2 + 24LL))(
              a2,
              v37,
              &v39);
      if ( v26 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xED,
          (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
          (const char *)(unsigned int)v26);
      v36 = 0LL;
      while ( 1 )
      {
        v27 = v39;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
        if ( (*(unsigned int (__fastcall **)(__int64, __int64 **))(*(_QWORD *)v27 + 24LL))(v27, &v36) )
          break;
        v35 = 0;
        v28 = (*(__int64 (__fastcall **)(__int64 *, int *))(*v36 + 48))(v36, &v35);
        v42 = v28;
        if ( v28 >= 0 )
        {
          v29 = v38 == v35;
          if ( v38 && !v35 )
          {
            String1 = 0LL;
            v30 = (__int64)v36;
            v31 = *v36;
            v32 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&String1);
            v28 = (*(__int64 (__fastcall **)(__int64, __int64))(v31 + 72))(v30, v32);
            v42 = v28;
            if ( v28 >= 0 )
              v29 = _wcsicmp(String1, L"Sim2PrimaryTile") != 0;
            if ( String1 )
              CoTaskMemFree(String1);
          }
          if ( v28 >= 0 && v29 )
          {
            pv = v47;
            v33 = LockTdlHelper::LockScreenAppData::LockScreenAppData(
                    (LockTdlHelper::LockScreenAppData *)v47,
                    (const struct LockTdlHelper::LockScreenAppData *)v49);
            SingleTileFromTDL = LockTdlHelper::LoadSingleTileFromTDL(this, v36, v33);
            if ( SingleTileFromTDL < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x114,
                (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
                (const char *)(unsigned int)SingleTileFromTDL);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
      LockTdlHelper::LockScreenAppData::~LockScreenAppData((LockTdlHelper::LockScreenAppData *)v49);
      if ( v44 )
        CoTaskMemFree(v44);
      if ( v45[0] )
        CoTaskMemFree(v45[0]);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
      TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v46);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCB,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)(unsigned int)v6);
      TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v46);
      result = v7;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x11A,
                           (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
                           v8);
  }
  return result;
}
