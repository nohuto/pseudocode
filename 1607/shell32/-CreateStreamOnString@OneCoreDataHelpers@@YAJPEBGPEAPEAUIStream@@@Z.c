/*
 * XREFs of ?CreateStreamOnString@OneCoreDataHelpers@@YAJPEBGPEAPEAUIStream@@@Z @ 0x180181760
 * Callers:
 *     ?SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileStringProperty@2@PEBG@Z @ 0x1801816D8 (-SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileStringProperty@2@PEBG@.c)
 *     ?SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewStringProperty@2@PEBG@Z @ 0x180564DFC (-SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewStringProperty@2@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180030A4C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     SHCreateMemoryStream @ 0x18008BFAC (SHCreateMemoryStream.c)
 */

__int64 __fastcall OneCoreDataHelpers::CreateStreamOnString(PCWSTR psz, unsigned __int16 *a2, struct IStream **a3)
{
  int v5; // edi
  const WCHAR *v6; // rdx
  IStream *v7; // rbx
  IStream *pstm; // [rsp+38h] [rbp+10h] BYREF

  *(_QWORD *)a2 = 0LL;
  pstm = 0LL;
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&pstm);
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
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&pstm);
        v5 = 0;
        *(_QWORD *)a2 = v7;
      }
    }
  }
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&pstm);
  return (unsigned int)v5;
}
