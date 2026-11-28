/*
 * XREFs of ??1?$vector@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18044C240
 * Callers:
 *     _SttExperienceManager::AddMessage_::_1_::dtor$13 @ 0x18044CF90 (_SttExperienceManager--AddMessage_--_1_--dtor$13.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>::~vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>(
        std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>> *this)
{
  std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>::_Tidy(this);
}
