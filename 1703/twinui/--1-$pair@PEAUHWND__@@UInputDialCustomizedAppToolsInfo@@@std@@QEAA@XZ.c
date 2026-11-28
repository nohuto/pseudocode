/*
 * XREFs of ??1?$pair@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@QEAA@XZ @ 0x18018A374
 * Callers:
 *     _std::map_HWND_______ptr64_InputDialCustomizedAppToolsInfo_std::less_HWND_______ptr64__std::allocator_std::pair_HWND_______ptr64_const_InputDialCustomizedAppToolsInfo_____::operator[]_::_1_::dtor$1 @ 0x18013CF7C (_std--map_HWND_______ptr64_InputDialCustomizedAppToolsInfo_std--less_HWND_______ptr_ea_18013CF7C.c)
 * Callees:
 *     <none>
 */

void __fastcall std::pair<HWND__ *,InputDialCustomizedAppToolsInfo>::~pair<HWND__ *,InputDialCustomizedAppToolsInfo>(
        std::pair<HWND__ *,InputDialCustomizedAppToolsInfo> *this)
{
  std::vector<std::shared_ptr<MenuSection>>::_Tidy(&this->second.menuSections);
}
