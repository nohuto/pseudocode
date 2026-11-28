/*
 * XREFs of ILFree @ 0x1800C6E70
 * Callers:
 *     ?_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z @ 0x180101128 (-_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z.c)
 *     ?Next@CDelegateEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x18045DFC0 (-Next@CDelegateEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall ILFree(void *pv)
{
  CoTaskMemFree(pv);
}
