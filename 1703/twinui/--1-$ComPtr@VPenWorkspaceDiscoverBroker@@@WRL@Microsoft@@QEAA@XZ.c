/*
 * XREFs of ??1?$ComPtr@VPenWorkspaceDiscoverBroker@@@WRL@Microsoft@@QEAA@XZ @ 0x18018ACA8
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_PenWorkspaceDiscoverBroker_PenWorkspaceDiscoverBroker__::_1_::dtor$0 @ 0x180140D2A (_Microsoft--WRL--Details--MakeAndInitialize_PenWorkspaceDiscoverBroker_PenWorkspaceDiscoverBroke.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<PenWorkspaceDiscoverBroker>::~ComPtr<PenWorkspaceDiscoverBroker>(
        Microsoft::WRL::ComPtr<PenWorkspaceDiscoverBroker> *this)
{
  Microsoft::WRL::ComPtr<PenWorkspaceDiscoverBroker>::InternalRelease(this);
}
