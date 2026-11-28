/*
 * XREFs of ??_GLauncherCorrelationIdServiceProvider@@UEAAPEAXI@Z @ 0x1801A3670
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

LauncherCorrelationIdServiceProvider *__fastcall LauncherCorrelationIdServiceProvider::`scalar deleting destructor'(
        LauncherCorrelationIdServiceProvider *this,
        char a2)
{
  WindowsDeleteString(this->m_correlationId.hstr_);
  this->m_correlationId.hstr_ = 0LL;
  this->refcount_ = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&this->_spunkSite);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
