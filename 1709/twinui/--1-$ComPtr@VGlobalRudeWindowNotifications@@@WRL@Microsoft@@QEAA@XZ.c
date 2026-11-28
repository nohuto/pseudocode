/*
 * XREFs of ??1?$ComPtr@VGlobalRudeWindowNotifications@@@WRL@Microsoft@@QEAA@XZ @ 0x180161B14
 * Callers:
 *     _GlobalRudeWindowNotifications_CreateInstance_::_1_::dtor$0 @ 0x18011202C (_GlobalRudeWindowNotifications_CreateInstance_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<GlobalRudeWindowNotifications>::~ComPtr<GlobalRudeWindowNotifications>(
        Microsoft::WRL::ComPtr<GlobalRudeWindowNotifications> *this)
{
  Microsoft::WRL::ComPtr<GlobalRudeWindowNotifications>::InternalRelease(this);
}
