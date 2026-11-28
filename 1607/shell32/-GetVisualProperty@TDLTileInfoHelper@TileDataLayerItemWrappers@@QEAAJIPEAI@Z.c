/*
 * XREFs of ?GetVisualProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJIPEAI@Z @ 0x180039174
 * Callers:
 *     ?UpdateRelevanceForItem@TileDataLayerAppResolverReconciler@@AEAAJPEBGPEAUITileInfo@@W4UpdateRelevanceForItemFlags@@@Z @ 0x180037150 (-UpdateRelevanceForItem@TileDataLayerAppResolverReconciler@@AEAAJPEBGPEAUITileInfo@@W4UpdateRele.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::GetVisualProperty(
        TileDataLayerItemWrappers::TDLTileInfoHelper *this,
        __int64 a2,
        unsigned int *a3)
{
  __int64 v5; // rbx
  int v6; // ebx
  int v7; // eax
  wchar_t *String; // [rsp+20h] [rbp-20h] BYREF
  __int64 v10; // [rsp+28h] [rbp-18h]
  __int64 v11; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  __int64 v13; // [rsp+50h] [rbp+10h] BYREF

  *a3 = 0;
  String = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&String);
  String = 0LL;
  v13 = 0LL;
  v5 = *((_QWORD *)this + 9);
  v10 = -1LL;
  v11 = -1LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
  v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v5 + 120LL))(v5, 6553693LL, &v13);
  if ( v6 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, wchar_t **))(*(_QWORD *)v13 + 32LL))(v13, &String);
    v6 = v7;
    if ( v7 >= 0 )
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
      v6 = 0;
      goto LABEL_4;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x136,
      (unsigned int)"onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      (const char *)(unsigned int)v7,
      (int)String);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
LABEL_4:
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x145,
      (unsigned int)"onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      (const char *)(unsigned int)v6,
      (int)String);
  }
  else
  {
    *a3 = _wcstoui64(String, 0LL, 10);
    v6 = 0;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&String);
  return (unsigned int)v6;
}
