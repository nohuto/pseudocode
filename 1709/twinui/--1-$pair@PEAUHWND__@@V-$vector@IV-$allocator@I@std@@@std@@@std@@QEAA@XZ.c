/*
 * XREFs of ??1?$pair@PEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@QEAA@XZ @ 0x180299AF8
 * Callers:
 *     _std::map_HWND_______ptr64_std::vector_unsigned_int_std::allocator_unsigned_int____std::less_HWND_______ptr64__std::allocator_std::pair_HWND_______ptr64_const_std::vector_unsigned_int_std::allocator_unsigned_int_________::operator[]_::_1_::dtor$1 @ 0x18029A8DF (_std--map_HWND_______ptr64_std--vector_unsigned_int_std--allocator_unsigned_int_____ea_18029A8DF.c)
 * Callees:
 *     <none>
 */

void __fastcall std::pair<HWND__ *,std::vector<unsigned int>>::~pair<HWND__ *,std::vector<unsigned int>>(
        std::pair<HWND__ *,std::vector<unsigned int> > *this)
{
  std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)&this->second);
}
