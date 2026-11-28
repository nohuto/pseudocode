/*
 * XREFs of ??1?$pair@KV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@QEAA@XZ @ 0x1804151AC
 * Callers:
 *     _std::map_unsigned_long_Microsoft::WRL::ComPtr_IObjectCollection__std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const__Microsoft::WRL::ComPtr_IObjectCollection_______::operator[]_::_1_::dtor$1 @ 0x1804152F5 (_std--map_unsigned_long_Microsoft--WRL--ComPtr_IObjectCollection__std--less_unsigne_ea_1804152F5.c)
 * Callees:
 *     <none>
 */

void __fastcall std::pair<unsigned long,Microsoft::WRL::ComPtr<IObjectCollection>>::~pair<unsigned long,Microsoft::WRL::ComPtr<IObjectCollection>>(
        std::pair<unsigned long,Microsoft::WRL::ComPtr<IObjectCollection> > *this)
{
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&this->second);
}
