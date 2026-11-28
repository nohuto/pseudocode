/*
 * XREFs of ??1?$ComPtr@VGlobalRudeWindowNotifications@@@WRL@Microsoft@@QEAA@XZ @ 0x18018AF18
 * Callers:
 *     _GlobalRudeWindowNotifications_CreateInstance_::_1_::dtor$0 @ 0x180140E24 (_GlobalRudeWindowNotifications_CreateInstance_--_1_--dtor$0.c)
 *     _GlobalRudeWindowNotifications_CreateInstance_::_1_::dtor$1 @ 0x180140E30 (_GlobalRudeWindowNotifications_CreateInstance_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<GlobalRudeWindowNotifications>::~ComPtr<GlobalRudeWindowNotifications>(
        Microsoft::WRL::ComPtr<GlobalRudeWindowNotifications> *this)
{
  Microsoft::WRL::ComPtr<GlobalRudeWindowNotifications>::InternalRelease((Microsoft::WRL::ComPtr<AppResizeView> *)this);
}
