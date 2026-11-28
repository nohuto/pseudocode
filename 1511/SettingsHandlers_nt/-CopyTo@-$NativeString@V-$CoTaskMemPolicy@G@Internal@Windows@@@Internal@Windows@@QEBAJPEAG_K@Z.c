/*
 * XREFs of ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAG_K@Z @ 0x18012D5AC
 * Callers:
 *     ?_GetTileText@CInputMethodsData@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z @ 0x18012E7BC (-_GetTileText@CInputMethodsData@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z.c)
 *     ?GetMRTResolvedDesktopManifestProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJIPEAPEAG@Z @ 0x18027011C (-GetMRTResolvedDesktopManifestProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJIPEAPEA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
        const unsigned __int16 **a1,
        unsigned __int16 *a2,
        unsigned __int64 a3)
{
  if ( *a1 )
    return StringCchCopyW(a2, a3, *a1);
  *a2 = 0;
  return 2147943568LL;
}
