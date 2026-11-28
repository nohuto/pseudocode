/*
 * XREFs of ?UnsubscribeFromServices@CConnectedSearchShellService@@UEAAJPEAUIServiceProvider@@@Z @ 0x180214DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CConnectedSearchShellService::UnsubscribeFromServices(
        CConnectedSearchShellService *this,
        IServiceProvider *__formal)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_srwGeoLocationData);
  return 0LL;
}
