/*
 * XREFs of _lambda_c12682c30802f8fc5ae193caf74f6bf9_::operator() @ 0x1801786CC
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_c12682c30802f8fc5ae193caf74f6bf9_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@JU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@@details@2@JU_Nil@2@U52@U52@U52@U52@U52@U52@@wistd@@UEAAJXZ @ 0x180178680 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_c12682c30802f8fc5ae193caf74f6bf9_@@$0A@@wistd@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180044C70 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CommitTileSilentSynchronizedWithMRTCacheReset@MRTCacheManagerInternal@TileDataLayerItemWrappers@@SAJPEAUITileManager@@PEAUITileInfo@@_K@Z @ 0x180178778 (-CommitTileSilentSynchronizedWithMRTCacheReset@MRTCacheManagerInternal@TileDataLayerItemWrappers.c)
 *     ??$As@UITileInfoCache@@@?$ComPtr@UITileInfo@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITileInfoCache@@@WRL@Microsoft@@@Details@12@@Z @ 0x180178808 (--$As@UITileInfoCache@@@-$ComPtr@UITileInfo@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UITileI.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_c12682c30802f8fc5ae193caf74f6bf9_::operator()(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = 0LL;
  v2 = Microsoft::WRL::ComPtr<ITileInfo>::As<ITileInfoCache>(*(_QWORD *)a1, &v8);
  v3 = v2;
  if ( v2 < 0 )
  {
    v6 = 471LL;
    goto LABEL_7;
  }
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v8 + 24LL))(
         v8,
         **(unsigned int **)(a1 + 8),
         **(_QWORD **)(a1 + 16));
  if ( v4 >= 0 )
  {
    v2 = TileDataLayerItemWrappers::MRTCacheManagerInternal::CommitTileSilentSynchronizedWithMRTCacheReset(
           **(struct ITileManager ***)(a1 + 24),
           **(struct ITileInfo ***)a1,
           **(_QWORD **)(a1 + 32));
    v3 = v2;
    if ( v2 >= 0 )
    {
      v3 = 0;
      goto LABEL_5;
    }
    v6 = 480LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_5;
  }
  v3 = -2147467263;
  if ( v4 != -2147467263 )
    v3 = wil::details::in1diag3::Log_Hr(
           retaddr,
           (void *)0x1DE,
           (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
           (const char *)(unsigned int)v4);
LABEL_5:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  return v3;
}
