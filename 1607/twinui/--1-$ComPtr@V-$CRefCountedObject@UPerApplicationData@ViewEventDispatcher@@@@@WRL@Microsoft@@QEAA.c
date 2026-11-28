/*
 * XREFs of ??1?$ComPtr@V?$CRefCountedObject@UPerApplicationData@ViewEventDispatcher@@@@@WRL@Microsoft@@QEAA@XZ @ 0x1802774C4
 * Callers:
 *     _ViewEventDispatcher::_RemoveValidView_::_1_::dtor$0 @ 0x1801F8DD5 (_ViewEventDispatcher--_RemoveValidView_--_1_--dtor$0.c)
 *     _ViewEventDispatcher::_CreatePerApplicationData_::_1_::dtor$0 @ 0x1801F8DE7 (_ViewEventDispatcher--_CreatePerApplicationData_--_1_--dtor$0.c)
 *     _ViewEventDispatcher::_AddValidView_::_1_::dtor$0 @ 0x1801F8DF9 (_ViewEventDispatcher--_AddValidView_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CRefCountedObject<ViewEventDispatcher::PerApplicationData>>::~ComPtr<CRefCountedObject<ViewEventDispatcher::PerApplicationData>>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<CRefCountedObject<ViewEventDispatcher::PerApplicationData>>::InternalRelease(a1);
}
