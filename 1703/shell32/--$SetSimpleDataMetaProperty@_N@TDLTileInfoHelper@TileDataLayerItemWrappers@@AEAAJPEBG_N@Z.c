/*
 * XREFs of ??$SetSimpleDataMetaProperty@_N@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBG_N@Z @ 0x1804CC330
 * Callers:
 *     ?v_TrackUnpinnedApp@CTaskbandPin@@MEAAJPEBG@Z @ 0x180336EA0 (-v_TrackUnpinnedApp@CTaskbandPin@@MEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHCreateMemoryStream @ 0x1802BED9C (SHCreateMemoryStream.c)
 *     ?SetAndRecordShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGAEAV?$ComPtr@UIStream@@@WRL@Microsoft@@@Z @ 0x1804CD720 (-SetAndRecordShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGAEAV-$ComPtr@UI.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::SetSimpleDataMetaProperty<bool>(
        __int64 a1,
        __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  BYTE v8[24]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  IStream *v10; // [rsp+58h] [rbp+20h] BYREF

  v10 = 0LL;
  v8[0] = 1;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v10);
  v4 = SHCreateMemoryStream(v8, 1u, &v10);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetAndRecordShellProperty(a1, a2, &v10);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v5 = 0;
      goto LABEL_7;
    }
    v6 = 1154LL;
  }
  else
  {
    v6 = 1153LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v6,
    (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
    (const char *)(unsigned int)v4);
LABEL_7:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v10);
  return v5;
}
