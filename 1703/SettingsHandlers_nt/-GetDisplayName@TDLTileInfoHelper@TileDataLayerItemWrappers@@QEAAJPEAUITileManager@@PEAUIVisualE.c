/*
 * XREFs of ?GetDisplayName@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@PEAPEAG@Z @ 0x18028701C
 * Callers:
 *     ?LoadSingleAppFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@PEAUITileInfo@@@Z @ 0x180281888 (-LoadSingleAppFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@PEAUITileInfo@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DD28 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$As@UITileInfoCache@@@?$ComPtr@UITileInfo@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITileInfoCache@@@WRL@Microsoft@@@Details@12@@Z @ 0x180285B58 (--$As@UITileInfoCache@@@-$ComPtr@UITileInfo@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UITileI.c)
 *     ?GetRawDisplayName@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z @ 0x18028755C (-GetRawDisplayName@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z.c)
 *     ?MRTResolveText@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGW4VISUAL_ELEMENT_THEME@@PEAPEAG@Z @ 0x18028773C (-MRTResolveText@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGW4VISUAL_ELEMENT_THEME@@PE.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DisableTDLCachingNonMobile@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180287EFC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DisableTDLCachingNonMobile@@@wil@@CA.c)
 *     ?SetCachePropertyWithRetry@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@IPEBG@Z @ 0x1802880A8 (-SetCachePropertyWithRetry@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@P.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::GetDisplayName(
        TileDataLayerItemWrappers::TDLTileInfoHelper *this,
        struct ITileManager *a2,
        struct IVisualElementEnumerator *a3,
        unsigned __int16 **a4)
{
  unsigned int v6; // ebx
  char v7; // al
  __int64 v8; // rbx
  unsigned __int16 *v9; // rax
  __int64 v10; // rbx
  int RawDisplayName; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  struct ITileManager *v15; // rdx
  struct IVisualElementEnumerator *v16; // r8
  unsigned int v17; // r9d
  char v18; // al
  int v19; // eax
  LPCWCH lpString1; // [rsp+30h] [rbp-30h] BYREF
  __int64 v22; // [rsp+38h] [rbp-28h]
  __int64 v23; // [rsp+40h] [rbp-20h]
  unsigned __int16 *v24; // [rsp+48h] [rbp-18h] BYREF
  __int64 v25; // [rsp+50h] [rbp-10h]
  __int64 v26; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  __int64 v28; // [rsp+98h] [rbp+38h] BYREF
  struct IVisualElementEnumerator *pulDeviceFamily; // [rsp+A0h] [rbp+40h] BYREF

  pulDeviceFamily = a3;
  *a4 = 0LL;
  v28 = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<ITileInfo>::As<ITileInfoCache>((_QWORD *)this + 9, &v28) >= 0 )
  {
    lpString1 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    wil::Feature<__WilFeatureTraits_Feature_DisableTDLCachingNonMobile>::ReportUsageToService();
    if ( `TileDataLayerItemWrappers::IsMobilePlatform'::`2'::hasChecked )
    {
      v7 = `TileDataLayerItemWrappers::IsMobilePlatform'::`2'::isMobilePlatform;
    }
    else
    {
      RtlGetDeviceFamilyInfoEnum(0LL, (DWORD *)&pulDeviceFamily, 0LL);
      `TileDataLayerItemWrappers::IsMobilePlatform'::`2'::hasChecked = 1;
      v7 = (_DWORD)pulDeviceFamily == 4;
      `TileDataLayerItemWrappers::IsMobilePlatform'::`2'::isMobilePlatform = (_DWORD)pulDeviceFamily == 4;
    }
    if ( v7 )
    {
      v8 = v28;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
      v22 = -1LL;
      v23 = -1LL;
      if ( (*(int (__fastcall **)(__int64, __int64, LPCWCH *))(*(_QWORD *)v8 + 40LL))(v8, 983227LL, &lpString1) >= 0 )
      {
        v9 = (unsigned __int16 *)lpString1;
        if ( lpString1 )
          goto LABEL_23;
      }
      v10 = v28;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
      v22 = -1LL;
      v23 = -1LL;
      (*(void (__fastcall **)(__int64, __int64, LPCWCH *))(*(_QWORD *)v10 + 40LL))(v10, 6553604LL, &lpString1);
    }
    v9 = (unsigned __int16 *)lpString1;
    if ( !lpString1 )
    {
      v24 = 0LL;
      v25 = 0LL;
      v26 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
      v25 = -1LL;
      v26 = -1LL;
      RawDisplayName = TileDataLayerItemWrappers::TDLTileInfoHelper::GetRawDisplayName(this, &v24);
      v6 = RawDisplayName;
      if ( RawDisplayName < 0 )
      {
        v12 = 583LL;
LABEL_15:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)v12,
          (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
          (const char *)(unsigned int)RawDisplayName);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
LABEL_24:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
        goto LABEL_25;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
      v22 = -1LL;
      v23 = -1LL;
      RawDisplayName = TileDataLayerItemWrappers::TDLTileInfoHelper::MRTResolveText(v13, v24, v14, &lpString1);
      v6 = RawDisplayName;
      if ( RawDisplayName < 0 )
      {
        v12 = 587LL;
        goto LABEL_15;
      }
      wil::Feature<__WilFeatureTraits_Feature_DisableTDLCachingNonMobile>::ReportUsageToService();
      if ( `TileDataLayerItemWrappers::IsMobilePlatform'::`2'::hasChecked )
      {
        v18 = `TileDataLayerItemWrappers::IsMobilePlatform'::`2'::isMobilePlatform;
      }
      else
      {
        RtlGetDeviceFamilyInfoEnum(0LL, (DWORD *)&pulDeviceFamily, 0LL);
        `TileDataLayerItemWrappers::IsMobilePlatform'::`2'::hasChecked = 1;
        v18 = (_DWORD)pulDeviceFamily == 4;
        `TileDataLayerItemWrappers::IsMobilePlatform'::`2'::isMobilePlatform = (_DWORD)pulDeviceFamily == 4;
      }
      if ( v18 )
      {
        v19 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetCachePropertyWithRetry(this, v15, v16, v17, lpString1);
        if ( v19 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            592LL,
            (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
            (const char *)(unsigned int)v19);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
      v9 = (unsigned __int16 *)lpString1;
    }
LABEL_23:
    lpString1 = 0LL;
    v6 = 0;
    v23 = 0LL;
    v22 = 0LL;
    *a4 = v9;
    goto LABEL_24;
  }
  v6 = TileDataLayerItemWrappers::TDLTileInfoHelper::GetRawDisplayName(this, a4);
LABEL_25:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  return v6;
}
