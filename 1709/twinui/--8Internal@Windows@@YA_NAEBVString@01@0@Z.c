/*
 * XREFs of ??8Internal@Windows@@YA_NAEBVString@01@0@Z @ 0x1803775B0
 * Callers:
 *     ?FillFileTypesArray@@YAJPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAV?$CDPACoTaskMem@G@@@Z @ 0x1803783D8 (-FillFileTypesArray@@YAJPEAU-$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAV-$.c)
 *     ?_SetOpenFileTypes@CFilePickerController@@AEAAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@I@Z @ 0x180384CB4 (-_SetOpenFileTypes@CFilePickerController@@AEAAJPEAU-$IVector@PEAUHSTRING__@@@Collections@Foundat.c)
 *     ?CheckFileExtension@CFileExtensionVector@@SAJPEAUHSTRING__@@W4EXTENSIONFORMATOPTIONS@@III@Z @ 0x180415594 (-CheckFileExtension@CFileExtensionVector@@SAJPEAUHSTRING__@@W4EXTENSIONFORMATOPTIONS@@III@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall Windows::Internal::operator==(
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
  return result == 0;
}
