/*
 * XREFs of ?Concat@String@Internal@Windows@@QEBAJAEBV123@PEAV123@@Z @ 0x180061BB8
 * Callers:
 *     ?Initialize@GameDVR_OutputDebug@@SAJXZ @ 0x180074834 (-Initialize@GameDVR_OutputDebug@@SAJXZ.c)
 *     ?_SetOpenFileTypes@CFilePickerController@@AEAAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@I@Z @ 0x180384CB4 (-_SetOpenFileTypes@CFilePickerController@@AEAAJPEAU-$IVector@PEAUHSTRING__@@@Collections@Foundat.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::String::Concat(
        Windows::Internal::String *this,
        const Windows::Internal::String *string,
        Windows::Internal::String *newString)
{
  HRESULT v4; // edi
  HSTRING__ *hstring; // rcx
  HSTRING__ *local; // [rsp+30h] [rbp+8h] BYREF

  v4 = WindowsConcatString(this->_hstring, string->_hstring, &local);
  if ( v4 >= 0 )
  {
    hstring = newString->_hstring;
    newString->_hstring = local;
    WindowsDeleteString(hstring);
  }
  return (unsigned int)v4;
}
