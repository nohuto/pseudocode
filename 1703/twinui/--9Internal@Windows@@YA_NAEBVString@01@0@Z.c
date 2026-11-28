/*
 * XREFs of ??9Internal@Windows@@YA_NAEBVString@01@0@Z @ 0x18039E740
 * Callers:
 *     ?_ShouldGenerateCallerSpecifiedFilterLeafConditions@CViewFilterFactory@@AEAA_NXZ @ 0x1803A491C (-_ShouldGenerateCallerSpecifiedFilterLeafConditions@CViewFilterFactory@@AEAA_NXZ.c)
 *     ?FlattenHSTRINGVectorIntoExtensionList@@YAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAPEAG@Z @ 0x1803AE2CC (-FlattenHSTRINGVectorIntoExtensionList@@YAJPEAU-$IVector@PEAUHSTRING__@@@Collections@Foundation@.c)
 *     ?_SetOpenFileTypes@CFilePickerController@@AEAAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@I@Z @ 0x1803BA3C0 (-_SetOpenFileTypes@CFilePickerController@@AEAAJPEAU-$IVector@PEAUHSTRING__@@@Collections@Foundat.c)
 * Callees:
 *     <none>
 */

bool __fastcall Windows::Internal::operator!=(
        const Windows::Internal::String *left,
        const Windows::Internal::String *right)
{
  HSTRING__ *hstring; // rdx
  HSTRING__ *v3; // rcx
  int result; // [rsp+30h] [rbp+8h] BYREF

  hstring = right->_hstring;
  v3 = left->_hstring;
  result = 0;
  WindowsCompareStringOrdinal(v3, hstring, &result);
  return result != 0;
}
