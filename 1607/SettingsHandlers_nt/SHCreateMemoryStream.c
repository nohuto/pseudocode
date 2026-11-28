/*
 * XREFs of SHCreateMemoryStream @ 0x1801FAE6C
 * Callers:
 *     ?MakeMemStreamCopyOfStream@@YAJPEAUIStream@@PEAPEAU1@@Z @ 0x1801F82FC (-MakeMemStreamCopyOfStream@@YAJPEAUIStream@@PEAPEAU1@@Z.c)
 *     ??$SetPerViewTypedShellProperty@I@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TilePerViewTypedProperty@1@AEBU_GUID@@I@Z @ 0x1802D2660 (--$SetPerViewTypedShellProperty@I@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TilePerVie.c)
 *     ??$_SetSimpleProperty@I@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGI@Z @ 0x1802DA3B0 (--$_SetSimpleProperty@I@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGI@Z.c)
 *     ??$_SetSimpleProperty@_N@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBG_N@Z @ 0x1802DA450 (--$_SetSimpleProperty@_N@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBG_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHCreateMemoryStream(const BYTE *a1, UINT a2, IStream **a3)
{
  IStream *v4; // rax

  v4 = SHCreateMemStream(a1, a2);
  *a3 = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
