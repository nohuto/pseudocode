/*
 * XREFs of _lambda_b779afd378c092c5f4a266c8bd9e00ae_::operator() @ 0x1804CE470
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_b779afd378c092c5f4a266c8bd9e00ae__0__wistd::details::function_allocator_wistd::_Func_class_long_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____long_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1804CF840 (wistd--_Func_impl_wistd--_Callable_obj__lambda_b779afd378c092c5f4a266c8bd9e00ae__0__ea_1804CF840.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18018D274 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??$As@UITileInfoCache@@@?$ComPtr@UITileInfo@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITileInfoCache@@@WRL@Microsoft@@@Details@12@@Z @ 0x1804AEFE8 (--$As@UITileInfoCache@@@-$ComPtr@UITileInfo@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UITileI.c)
 *     ?CommitTileSilentSynchronizedWithMRTCacheReset@MRTCacheManagerInternal@TileDataLayerItemWrappers@@SAJPEAUITileManager@@PEAUITileInfo@@_K@Z @ 0x1804CE740 (-CommitTileSilentSynchronizedWithMRTCacheReset@MRTCacheManagerInternal@TileDataLayerItemWrappers.c)
 */

__int64 __fastcall lambda_b779afd378c092c5f4a266c8bd9e00ae_::operator()(__int64 a1)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  unsigned int v4; // edx
  signed int v5; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<ITileInfoCache> cachedInfo; // [rsp+30h] [rbp+8h] BYREF

  cachedInfo.ptr_ = 0LL;
  v2 = Microsoft::WRL::ComPtr<ITileInfo>::As<ITileInfoCache>(
         *(Microsoft::WRL::ComPtr<ITileInfo> **)a1,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ITileInfoCache> >)&cachedInfo);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 497;
LABEL_8:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v4,
      "onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      v2);
    goto LABEL_10;
  }
  v5 = cachedInfo.ptr_->set_CacheProperty(cachedInfo.ptr_, **(unsigned int **)(a1 + 8), **(const wchar_t ***)(a1 + 16));
  if ( v5 >= 0 )
  {
    v2 = TileDataLayerItemWrappers::MRTCacheManagerInternal::CommitTileSilentSynchronizedWithMRTCacheReset(
           **(ITileManager ***)(a1 + 24),
           **(ITileInfo ***)a1,
           **(_QWORD **)(a1 + 32));
    v3 = v2;
    if ( v2 >= 0 )
    {
      v3 = 0;
      goto LABEL_10;
    }
    v4 = 506;
    goto LABEL_8;
  }
  v3 = -2147467263;
  if ( v5 != -2147467263 )
    v3 = wil::details::in1diag3::Log_Hr(
           retaddr,
           0x1F8u,
           "onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
           v5);
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&cachedInfo);
  return v3;
}
