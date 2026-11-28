/*
 * XREFs of ??1?$pair@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@QEAA@XZ @ 0x180299AEC
 * Callers:
 *     _std::map_HWND_______ptr64_InputDialCustomizedAppToolsInfo_std::less_HWND_______ptr64__std::allocator_std::pair_HWND_______ptr64_const_InputDialCustomizedAppToolsInfo_____::operator[]_::_1_::dtor$1 @ 0x18029A7F8 (_std--map_HWND_______ptr64_InputDialCustomizedAppToolsInfo_std--less_HWND_______ptr_ea_18029A7F8.c)
 * Callees:
 *     <none>
 */

void __fastcall std::pair<HWND__ *,InputDialCustomizedAppToolsInfo>::~pair<HWND__ *,InputDialCustomizedAppToolsInfo>(
        std::pair<HWND__ *,InputDialCustomizedAppToolsInfo> *this)
{
  std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((std::vector<std::shared_ptr<NotesManager::ViewInfo>> *)&this->second);
}
