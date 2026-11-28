/*
 * XREFs of ?Concat@String@Internal@Windows@@QEBAJAEBV123@PEAV123@@Z @ 0x180156B14
 * Callers:
 *     ?Initialize@GameDVR_OutputDebug@@SAJXZ @ 0x18006A694 (-Initialize@GameDVR_OutputDebug@@SAJXZ.c)
 *     ?_SetOpenFileTypes@CFilePickerController@@AEAAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@I@Z @ 0x1804A0D64 (-_SetOpenFileTypes@CFilePickerController@@AEAAJPEAU-$IVector@PEAUHSTRING__@@@Collections@Foundat.c)
 * Callees:
 *     ?FreeAndAssignOnSuccess@String@Internal@Windows@@CAJJPEAUHSTRING__@@PEAPEAU4@@Z @ 0x1801A52B0 (-FreeAndAssignOnSuccess@String@Internal@Windows@@CAJJPEAUHSTRING__@@PEAPEAU4@@Z.c)
 */

__int64 __fastcall Windows::Internal::String::Concat(HSTRING *this, HSTRING *a2, HSTRING *a3)
{
  HRESULT v4; // eax
  HSTRING newString; // [rsp+30h] [rbp+8h] BYREF

  v4 = WindowsConcatString(*this, *a2, &newString);
  return Windows::Internal::String::FreeAndAssignOnSuccess(v4, newString, a3);
}
