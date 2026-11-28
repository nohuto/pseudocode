/*
 * XREFs of ??1?$ComPtr@U?$IVector@PEAVJumpListItem@StartScreen@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180160F84
 * Callers:
 *     _Windows::Internal::Shell::JumpView::JumpListBrokered::LoadJumpList_::_1_::dtor$5 @ 0x180113E48 (_Windows--Internal--Shell--JumpView--JumpListBrokered--LoadJumpList_--_1_--dtor$5.c)
 *     _Windows::Internal::Shell::JumpView::JumpListBrokered::Save_::_1_::dtor$7 @ 0x180113F2C (_Windows--Internal--Shell--JumpView--JumpListBrokered--Save_--_1_--dtor$7.c)
 *     _Windows::Internal::Shell::JumpView::JumpListBrokered::Save_::_1_::dtor$13 @ 0x180113F74 (_Windows--Internal--Shell--JumpView--JumpListBrokered--Save_--_1_--dtor$13.c)
 *     _Windows::Internal::Shell::JumpView::JumpListBrokered::Save_::_1_::dtor$15 @ 0x180113F8C (_Windows--Internal--Shell--JumpView--JumpListBrokered--Save_--_1_--dtor$15.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::UI::StartScreen::JumpListItem *>>::~ComPtr<Windows::Foundation::Collections::IVector<Windows::UI::StartScreen::JumpListItem *>>(
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::UI::StartScreen::JumpListItem *> > *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::UI::StartScreen::JumpListItem *>>::InternalRelease(this);
}
