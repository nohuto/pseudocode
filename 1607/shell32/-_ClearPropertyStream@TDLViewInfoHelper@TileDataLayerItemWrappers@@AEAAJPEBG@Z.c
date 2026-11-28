/*
 * XREFs of ?_ClearPropertyStream@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBG@Z @ 0x180564EC0
 * Callers:
 *     ?RestoreLayoutIfRequired@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@AEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x180576194 (-RestoreLayoutIfRequired@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@AEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetAndRecordProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGAEAV?$ComPtr@UIStream@@@WRL@Microsoft@@@Z @ 0x180036AE4 (-SetAndRecordProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGAEAV-$ComPtr@UIStrea.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHCreateMemoryStream @ 0x18008BFAC (SHCreateMemoryStream.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLViewInfoHelper::_ClearPropertyStream(
        TileDataLayerItemWrappers::TDLViewInfoHelper *this,
        const unsigned __int16 *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  IStream *v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = 0LL;
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v9);
  v4 = SHCreateMemoryStream(0LL, 0, &v9);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = TileDataLayerItemWrappers::TDLViewInfoHelper::SetAndRecordProperty((__int64)this, a2, &v9);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v5 = 0;
      goto LABEL_7;
    }
    v6 = 1322LL;
  }
  else
  {
    v6 = 1321LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
    (const char *)(unsigned int)v4);
LABEL_7:
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v9);
  return v5;
}
