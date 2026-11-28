/*
 * XREFs of ?GetDisplayName@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@PEAPEAG@Z @ 0x1802DBCA4
 * Callers:
 *     ?LoadSingleAppFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@PEAUITileInfo@@@Z @ 0x1802D5EF0 (-LoadSingleAppFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@PEAUITileInfo@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005CD08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UITileInfoCache@@@?$ComPtr@UITileInfo@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITileInfoCache@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802D9EDC (--$As@UITileInfoCache@@@-$ComPtr@UITileInfo@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UITileI.c)
 *     ?GetRawDisplayName@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z @ 0x1802DC114 (-GetRawDisplayName@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z.c)
 *     ?MRTResolveText@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGW4VISUAL_ELEMENT_THEME@@PEAPEAG@Z @ 0x1802DC4FC (-MRTResolveText@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGW4VISUAL_ELEMENT_THEME@@PE.c)
 *     ?SetCachePropertyWithRetry@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@IPEBG@Z @ 0x1802DCEC0 (-SetCachePropertyWithRetry@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@P.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::GetDisplayName(
        TileDataLayerItemWrappers::TDLTileInfoHelper *this,
        struct ITileManager *a2,
        struct IVisualElementEnumerator *a3,
        unsigned __int16 **a4)
{
  unsigned int v6; // ebx
  __int64 v7; // rbx
  unsigned __int16 *v8; // rax
  __int64 v9; // rbx
  int RawDisplayName; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  struct ITileManager *v14; // rdx
  struct IVisualElementEnumerator *v15; // r8
  unsigned int v16; // r9d
  int v17; // eax
  LPCWCH lpString1; // [rsp+30h] [rbp-30h] BYREF
  __int64 v20; // [rsp+38h] [rbp-28h]
  __int64 v21; // [rsp+40h] [rbp-20h]
  unsigned __int16 *v22; // [rsp+48h] [rbp-18h] BYREF
  __int64 v23; // [rsp+50h] [rbp-10h]
  __int64 v24; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  __int64 v26; // [rsp+90h] [rbp+30h] BYREF

  *a4 = 0LL;
  v26 = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<ITileInfo>::As<ITileInfoCache>((_QWORD *)this + 9, &v26) >= 0 )
  {
    lpString1 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    v7 = v26;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    v20 = -1LL;
    v21 = -1LL;
    if ( (*(int (__fastcall **)(__int64, __int64, LPCWCH *))(*(_QWORD *)v7 + 40LL))(v7, 983227LL, &lpString1) < 0
      || (v8 = (unsigned __int16 *)lpString1) == 0LL )
    {
      v9 = v26;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
      v20 = -1LL;
      v21 = -1LL;
      (*(void (__fastcall **)(__int64, __int64, LPCWCH *))(*(_QWORD *)v9 + 40LL))(v9, 6553604LL, &lpString1);
      v8 = (unsigned __int16 *)lpString1;
      if ( !lpString1 )
      {
        v22 = 0LL;
        v23 = 0LL;
        v24 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
        v23 = -1LL;
        v24 = -1LL;
        RawDisplayName = TileDataLayerItemWrappers::TDLTileInfoHelper::GetRawDisplayName(this, &v22);
        v6 = RawDisplayName;
        if ( RawDisplayName < 0 )
        {
          v11 = 554LL;
LABEL_10:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v11,
            (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
            (const char *)(unsigned int)RawDisplayName);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
LABEL_15:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
          goto LABEL_16;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
        v20 = -1LL;
        v21 = -1LL;
        RawDisplayName = TileDataLayerItemWrappers::TDLTileInfoHelper::MRTResolveText(v12, v22, v13, &lpString1);
        v6 = RawDisplayName;
        if ( RawDisplayName < 0 )
        {
          v11 = 558LL;
          goto LABEL_10;
        }
        v17 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetCachePropertyWithRetry(this, v14, v15, v16, lpString1);
        if ( v17 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x231,
            (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
            (const char *)(unsigned int)v17);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
        v8 = (unsigned __int16 *)lpString1;
      }
    }
    lpString1 = 0LL;
    v21 = 0LL;
    v20 = 0LL;
    v6 = 0;
    *a4 = v8;
    goto LABEL_15;
  }
  v6 = TileDataLayerItemWrappers::TDLTileInfoHelper::GetRawDisplayName(this, a4);
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  return v6;
}
