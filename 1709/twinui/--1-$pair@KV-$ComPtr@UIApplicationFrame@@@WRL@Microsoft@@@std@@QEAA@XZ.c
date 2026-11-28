/*
 * XREFs of ??1?$pair@KV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@QEAA@XZ @ 0x180161B8C
 * Callers:
 *     _std::map_unsigned_long_Microsoft::WRL::ComPtr_IApplicationFrame__std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const__Microsoft::WRL::ComPtr_IApplicationFrame_______::operator[]_::_1_::dtor$1 @ 0x18010F933 (_std--map_unsigned_long_Microsoft--WRL--ComPtr_IApplicationFrame__std--less_unsigne_ea_18010F933.c)
 *     _CBrokeredLauncher::CLaunchHelper::_TriggerStreamedFileWriterIfNecessary_::_1_::dtor$1 @ 0x1801B19C9 (_CBrokeredLauncher--CLaunchHelper--_TriggerStreamedFileWriterIfNecessary_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall std::pair<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame>>::~pair<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame>>(
        std::pair<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame> > *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->second);
}
