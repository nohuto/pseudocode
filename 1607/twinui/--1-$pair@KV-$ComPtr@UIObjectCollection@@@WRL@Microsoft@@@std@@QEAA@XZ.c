/*
 * XREFs of ??1?$pair@KV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@QEAA@XZ @ 0x18027712C
 * Callers:
 *     _std::map_unsigned_long_Microsoft::WRL::ComPtr_IObjectCollection__std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const__Microsoft::WRL::ComPtr_IObjectCollection_______::operator[]_::_1_::dtor$1 @ 0x1801F421C (_std--map_unsigned_long_Microsoft--WRL--ComPtr_IObjectCollection__std--less_unsigne_ea_1801F421C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::pair<unsigned long,Microsoft::WRL::ComPtr<IObjectCollection>>::~pair<unsigned long,Microsoft::WRL::ComPtr<IObjectCollection>>(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)(a1 + 8));
}
