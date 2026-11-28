/*
 * XREFs of _lambda_c12682c30802f8fc5ae193caf74f6bf9_::operator() @ 0x1802DB2FC
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_c12682c30802f8fc5ae193caf74f6bf9_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@JU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@@details@2@JU_Nil@2@U52@U52@U52@U52@U52@U52@@wistd@@UEAAJXZ @ 0x1802DE0D0 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_c12682c30802f8fc5ae193caf74f6bf9_@@$0A@@wistd@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800C0E1C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??$As@UITileInfoCache@@@?$ComPtr@UITileInfo@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITileInfoCache@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802D9EDC (--$As@UITileInfoCache@@@-$ComPtr@UITileInfo@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UITileI.c)
 *     ?CommitTileSilentSynchronizedWithMRTCacheReset@MRTCacheManagerInternal@TileDataLayerItemWrappers@@SAJPEAUITileManager@@PEAUITileInfo@@_K@Z @ 0x1802DB88C (-CommitTileSilentSynchronizedWithMRTCacheReset@MRTCacheManagerInternal@TileDataLayerItemWrappers.c)
 */

__int64 __fastcall lambda_c12682c30802f8fc5ae193caf74f6bf9_::operator()(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = 0LL;
  v2 = Microsoft::WRL::ComPtr<ITileInfo>::As<ITileInfoCache>(*(_QWORD **)a1, &v8);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 471LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_10;
  }
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v8 + 24LL))(
         v8,
         **(unsigned int **)(a1 + 8),
         **(_QWORD **)(a1 + 16));
  if ( v5 >= 0 )
  {
    v2 = TileDataLayerItemWrappers::MRTCacheManagerInternal::CommitTileSilentSynchronizedWithMRTCacheReset(
           **(struct ITileManager ***)(a1 + 24),
           **(struct ITileInfo ***)a1,
           **(_QWORD **)(a1 + 32));
    v3 = v2;
    if ( v2 >= 0 )
    {
      v3 = 0;
      goto LABEL_10;
    }
    v4 = 480LL;
    goto LABEL_8;
  }
  v3 = -2147467263;
  if ( v5 != -2147467263 )
    v3 = wil::details::in1diag3::Log_Hr(
           retaddr,
           (void *)0x1DE,
           (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
           (const char *)(unsigned int)v5);
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  return v3;
}
