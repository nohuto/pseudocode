/*
 * XREFs of ??1?$ComPtr@UIGlobalRudeWindowNotificationService@@@WRL@Microsoft@@QEAA@XZ @ 0x180276DC0
 * Callers:
 *     _CGlobalRudeWindowManager::RuntimeClassInitialize_::_1_::dtor$1 @ 0x1801F7D1F (_CGlobalRudeWindowManager--RuntimeClassInitialize_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IGlobalRudeWindowNotificationService>::~ComPtr<IGlobalRudeWindowNotificationService>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<IGlobalRudeWindowNotificationService>::InternalRelease(a1);
}
