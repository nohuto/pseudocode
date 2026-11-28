/*
 * XREFs of ?ReplaceAll@?$IVector_impl@PEAUIInspectable@@$00@Collections@Foundation@Windows@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x180242130
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Windows::Foundation::Collections::IVector_impl<IInspectable *,1>::ReplaceAll(
        Windows::Foundation::Collections::IVector_impl<Windows::Storage::Pickers::IPickerFileType *,1> *this,
        unsigned int count,
        Windows::Storage::Pickers::IPickerFileType **value)
{
  return Windows::Foundation::Collections::Detail::_VectorReplaceAll<Windows::Foundation::Collections::IVector_impl<HSTRING__ *,1>,HSTRING__ *>(
           this,
           count,
           value);
}
