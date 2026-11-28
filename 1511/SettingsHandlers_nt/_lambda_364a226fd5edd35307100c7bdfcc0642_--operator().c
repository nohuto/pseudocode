/*
 * XREFs of _lambda_364a226fd5edd35307100c7bdfcc0642_::operator() @ 0x18026E958
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_364a226fd5edd35307100c7bdfcc0642_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@JU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@@details@2@JU_Nil@2@U52@U52@U52@U52@U52@U52@@wistd@@UEAAJXZ @ 0x180272AD0 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_364a226fd5edd35307100c7bdfcc0642_@@$0A@@wistd@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180095110 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??$As@UITileInfoCache@@@?$ComPtr@UITileInfo@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITileInfoCache@@@WRL@Microsoft@@@Details@12@@Z @ 0x18026DC1C (--$As@UITileInfoCache@@@-$ComPtr@UITileInfo@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UITileI.c)
 *     ?CommitTileSilentSynchronizedWithMRTCacheReset@MRTCacheManagerInternal@TileDataLayerItemWrappers@@SAJPEAUITileManager@@PEAUITileInfo@@_K@Z @ 0x18026FB20 (-CommitTileSilentSynchronizedWithMRTCacheReset@MRTCacheManagerInternal@TileDataLayerItemWrappers.c)
 */

__int64 __fastcall lambda_364a226fd5edd35307100c7bdfcc0642_::operator()(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = 0LL;
  v2 = Microsoft::WRL::ComPtr<ITileInfo>::As<ITileInfoCache>(*(_QWORD **)a1, &v8);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 544LL;
LABEL_8:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v4,
      (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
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
    v4 = 553LL;
    goto LABEL_8;
  }
  v3 = -2147467263;
  if ( v5 != -2147467263 )
    v3 = wil::details::in1diag3::Log_Hr(
           retaddr,
           551LL,
           (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
           (const char *)(unsigned int)v5);
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  return v3;
}
