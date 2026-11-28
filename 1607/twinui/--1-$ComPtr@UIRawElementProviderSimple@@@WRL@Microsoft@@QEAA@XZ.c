/*
 * XREFs of ??1?$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@QEAA@XZ @ 0x180275A50
 * Callers:
 *     _BadgeWindow::OnGetObject_::_1_::dtor$0 @ 0x180353E71 (_BadgeWindow--OnGetObject_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall Microsoft::WRL::ComPtr<IRawElementProviderSimple>::~ComPtr<IRawElementProviderSimple>(
        _QWORD **a1)
{
  return Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease(a1);
}
