/*
 * XREFs of ??1?$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@QEAA@XZ @ 0x180189ED4
 * Callers:
 *     _BadgeWindow::OnGetObject_::_1_::dtor$0 @ 0x180257951 (_BadgeWindow--OnGetObject_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<IRawElementProviderSimple>::~ComPtr<IRawElementProviderSimple>(
        Microsoft::WRL::ComPtr<IRawElementProviderSimple> *this)
{
  Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease(this);
}
