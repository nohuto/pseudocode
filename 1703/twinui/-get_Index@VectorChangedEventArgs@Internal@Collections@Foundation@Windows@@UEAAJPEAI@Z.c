/*
 * XREFs of ?get_Index@VectorChangedEventArgs@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x1800CDDD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::VectorChangedEventArgs::get_Index(
        Windows::Foundation::Collections::Internal::VectorChangedEventArgs *this,
        unsigned int *value)
{
  *value = this->_index;
  return 0LL;
}
