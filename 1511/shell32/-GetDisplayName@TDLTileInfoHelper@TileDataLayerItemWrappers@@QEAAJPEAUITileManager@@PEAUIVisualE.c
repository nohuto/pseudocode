/*
 * XREFs of ?GetDisplayName@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@PEAPEAG@Z @ 0x1800E5ABC
 * Callers:
 *     ?WasShortcutMoved@TileDataLayerAppResolverReconciler@@AEAA_NPEAUITileInfo@@PEAUIShortcutInfo@@@Z @ 0x1800E3A9C (-WasShortcutMoved@TileDataLayerAppResolverReconciler@@AEAA_NPEAUITileInfo@@PEAUIShortcutInfo@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UITileInfoCache@@@?$ComPtr@UITileInfo@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITileInfoCache@@@WRL@Microsoft@@@Details@12@@Z @ 0x18015468C (--$As@UITileInfoCache@@@-$ComPtr@UITileInfo@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UITileI.c)
 *     ?GetRawDisplayName@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z @ 0x1802210F0 (-GetRawDisplayName@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z.c)
 *     ?MRTResolveText@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGW4VISUAL_ELEMENT_THEME@@PEAPEAG@Z @ 0x180221228 (-MRTResolveText@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGW4VISUAL_ELEMENT_THEME@@PE.c)
 *     ?SetCachePropertyWithRetry@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@IPEBG@Z @ 0x180221420 (-SetCachePropertyWithRetry@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@P.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::GetDisplayName(
        TileDataLayerItemWrappers::TDLTileInfoHelper *this,
        struct ITileManager *a2,
        struct IVisualElementEnumerator *a3,
        unsigned __int16 **a4)
{
  unsigned int v8; // ebx
  __int64 v9; // rdi
  unsigned __int16 *v10; // rax
  __int64 v11; // rdi
  int RawDisplayName; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  unsigned int v16; // r9d
  int v17; // eax
  int lpString1; // [rsp+20h] [rbp-40h]
  int lpString1a; // [rsp+20h] [rbp-40h]
  LPCWCH v21; // [rsp+30h] [rbp-30h] BYREF
  __int64 v22; // [rsp+38h] [rbp-28h]
  __int64 v23; // [rsp+40h] [rbp-20h]
  unsigned __int16 *v24; // [rsp+48h] [rbp-18h] BYREF
  __int64 v25; // [rsp+50h] [rbp-10h]
  __int64 v26; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  __int64 v28; // [rsp+90h] [rbp+30h] BYREF

  *a4 = 0LL;
  v28 = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<ITileInfo>::As<ITileInfoCache>((char *)this + 72, &v28) >= 0 )
  {
    v21 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    v9 = v28;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
    v22 = -1LL;
    v23 = -1LL;
    if ( (*(int (__fastcall **)(__int64, __int64, LPCWCH *))(*(_QWORD *)v9 + 40LL))(v9, 983227LL, &v21) < 0
      || (v10 = (unsigned __int16 *)v21) == 0LL )
    {
      v11 = v28;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
      v22 = -1LL;
      v23 = -1LL;
      (*(void (__fastcall **)(__int64, __int64, LPCWCH *))(*(_QWORD *)v11 + 40LL))(v11, 6553604LL, &v21);
      v10 = (unsigned __int16 *)v21;
      if ( !v21 )
      {
        v24 = 0LL;
        v25 = 0LL;
        v26 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
        v25 = -1LL;
        v26 = -1LL;
        RawDisplayName = TileDataLayerItemWrappers::TDLTileInfoHelper::GetRawDisplayName(this, &v24);
        v8 = RawDisplayName;
        if ( RawDisplayName < 0 )
        {
          v13 = 627LL;
LABEL_10:
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)v13,
            (unsigned int)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
            (const char *)(unsigned int)RawDisplayName,
            lpString1);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
LABEL_15:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
          goto LABEL_16;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
        v22 = -1LL;
        v23 = -1LL;
        RawDisplayName = TileDataLayerItemWrappers::TDLTileInfoHelper::MRTResolveText(v14, v24, v15, &v21);
        v8 = RawDisplayName;
        if ( RawDisplayName < 0 )
        {
          v13 = 631LL;
          goto LABEL_10;
        }
        v17 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetCachePropertyWithRetry(this, a2, a3, v16, v21);
        if ( v17 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x27A,
            (unsigned int)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
            (const char *)(unsigned int)v17,
            lpString1a);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
        v10 = (unsigned __int16 *)v21;
      }
    }
    v21 = 0LL;
    v23 = 0LL;
    v22 = 0LL;
    v8 = 0;
    *a4 = v10;
    goto LABEL_15;
  }
  v8 = TileDataLayerItemWrappers::TDLTileInfoHelper::GetRawDisplayName(this, a4);
LABEL_16:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v28);
  return v8;
}
