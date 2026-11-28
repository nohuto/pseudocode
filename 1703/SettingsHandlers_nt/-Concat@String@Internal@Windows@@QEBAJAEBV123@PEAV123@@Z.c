/*
 * XREFs of ?Concat@String@Internal@Windows@@QEBAJAEBV123@PEAV123@@Z @ 0x18018A610
 * Callers:
 *     ?_RenameDuplicateAppNames@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJXZ @ 0x18018E728 (-_RenameDuplicateAppNames@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::String::Concat(HSTRING *this, HSTRING *a2, HSTRING *a3)
{
  HRESULT v4; // edi
  HSTRING v5; // rcx
  HSTRING newString; // [rsp+30h] [rbp+8h] BYREF

  v4 = WindowsConcatString(*this, *a2, &newString);
  if ( v4 >= 0 )
  {
    v5 = *a3;
    *a3 = newString;
    WindowsDeleteString(v5);
  }
  return (unsigned int)v4;
}
