/*
 * XREFs of ?CreateStreamOnString@OneCoreDataHelpers@@YAJPEBGPEAPEAUIStream@@@Z @ 0x180156B54
 * Callers:
 *     ?SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileStringProperty@2@PEBG@Z @ 0x180156ACC (-SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileStringProperty@2@PEBG@.c)
 *     ?SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewStringProperty@2@PEBG@Z @ 0x1805901DC (-SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewStringProperty@2@PEBG@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHCreateMemoryStream @ 0x180123DEC (SHCreateMemoryStream.c)
 */

__int64 __fastcall OneCoreDataHelpers::CreateStreamOnString(PCWSTR psz, unsigned __int16 *a2, struct IStream **a3)
{
  int v5; // edi
  const WCHAR *v6; // rdx
  IStream *v7; // rbx
  IStream *pstm; // [rsp+38h] [rbp+10h] BYREF

  *(_QWORD *)a2 = 0LL;
  pstm = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&pstm);
  v5 = SHCreateMemoryStream(0LL, 0, &pstm);
  if ( v5 >= 0 )
  {
    v6 = psz;
    v7 = pstm;
    v5 = IStream_WriteStr(pstm, v6);
    if ( v5 >= 0 )
    {
      v5 = IStream_Reset(v7);
      if ( v5 >= 0 )
      {
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&pstm);
        v5 = 0;
        *(_QWORD *)a2 = v7;
      }
    }
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&pstm);
  return (unsigned int)v5;
}
