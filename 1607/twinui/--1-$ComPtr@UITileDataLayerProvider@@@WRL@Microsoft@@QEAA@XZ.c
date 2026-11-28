/*
 * XREFs of ??1?$ComPtr@UITileDataLayerProvider@@@WRL@Microsoft@@QEAA@XZ @ 0x180275FDC
 * Callers:
 *     _lambda_47df1ff6b00778f765b6be1cc99222fd_::operator() @ 0x180159C90 (_lambda_47df1ff6b00778f765b6be1cc99222fd_--operator().c)
 *     __lambda_bf9482539ed8fc3cc4915d292cc6b844_::operator()_::_1_::dtor$0 @ 0x18037B3B6 (__lambda_bf9482539ed8fc3cc4915d292cc6b844_--operator()_--_1_--dtor$0.c)
 *     _PenWorkspaceDiscoverBroker::GetAumid_::_1_::dtor$0 @ 0x180453FC9 (_PenWorkspaceDiscoverBroker--GetAumid_--_1_--dtor$0.c)
 *     _PenWorkspace::Discover::RecentAppsCache::CreateAppResolvers_::_1_::dtor$0 @ 0x180456188 (_PenWorkspace--Discover--RecentAppsCache--CreateAppResolvers_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<ITileDataLayerProvider>::~ComPtr<ITileDataLayerProvider>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<ITileDataLayerProvider>::InternalRelease(a1);
}
