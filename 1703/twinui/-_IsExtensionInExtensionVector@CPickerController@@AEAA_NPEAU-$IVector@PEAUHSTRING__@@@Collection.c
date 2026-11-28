/*
 * XREFs of ?_IsExtensionInExtensionVector@CPickerController@@AEAA_NPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEBG@Z @ 0x1803A3FE8
 * Callers:
 *     ?GetPickerFileTypeFilterIndexFromExtension@CPickerController@@IEAAHPEBG@Z @ 0x18039FF0C (-GetPickerFileTypeFilterIndexFromExtension@CPickerController@@IEAAHPEBG@Z.c)
 *     ?_DoesFileNameExtensionMatchCurrentFilter@CPickerController@@IEAA_NPEBG@Z @ 0x1803A3484 (-_DoesFileNameExtensionMatchCurrentFilter@CPickerController@@IEAA_NPEBG@Z.c)
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800302DC (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CPickerController::_IsExtensionInExtensionVector(
        CPickerController *this,
        Windows::Foundation::Collections::IVector<HSTRING__ *> *pvExtensions,
        const wchar_t *pszExtension)
{
  bool v4; // r14
  unsigned int v5; // esi
  HRESULT v6; // edi
  HSTRING v7; // rcx
  const wchar_t *StringRawBuffer; // rbx
  const wchar_t *v9; // rax
  HSTRING cExtensions; // [rsp+38h] [rbp-39h] BYREF
  unsigned int v12; // [rsp+40h] [rbp-31h] BYREF
  HSTRING newString[2]; // [rsp+48h] [rbp-29h] BYREF
  HSTRING string; // [rsp+58h] [rbp-19h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp-11h] BYREF
  Windows::Internal::StringReference v16; // [rsp+78h] [rbp+7h] BYREF

  newString[1] = (HSTRING)-2LL;
  Windows::Internal::StringReference::_ConstructorHelper(&v16, pszExtension);
  v4 = 0;
  v5 = 0;
  if ( pvExtensions->get_Size(pvExtensions, &v12) >= 0 )
  {
    do
    {
      if ( v4 || v5 >= v12 )
        break;
      cExtensions = 0LL;
      v6 = pvExtensions->GetAt(pvExtensions, v5, &cExtensions);
      if ( v6 >= 0 )
      {
        if ( WindowsCreateStringReference(L"*.", 2u, &hstringHeader, &string) < 0 )
          RaiseException(0xC000000D, 1u, 0, 0LL);
        v6 = WindowsTrimStringStart(cExtensions, string, newString);
        if ( v6 >= 0 )
        {
          v7 = cExtensions;
          cExtensions = newString[0];
          WindowsDeleteString(v7);
          StringRawBuffer = WindowsGetStringRawBuffer(v16._hstring, 0LL);
          v9 = WindowsGetStringRawBuffer(cExtensions, 0LL);
          v4 = CompareStringOrdinal(v9, -1, StringRawBuffer, -1, 1) == 2;
        }
      }
      if ( cExtensions )
        WindowsDeleteString(cExtensions);
      ++v5;
    }
    while ( v6 >= 0 );
  }
  return v4;
}
