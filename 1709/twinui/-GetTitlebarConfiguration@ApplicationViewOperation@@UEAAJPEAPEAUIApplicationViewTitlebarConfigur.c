/*
 * XREFs of ?GetTitlebarConfiguration@ApplicationViewOperation@@UEAAJPEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180025A30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall ApplicationViewOperation::GetTitlebarConfiguration(
        ApplicationViewOperation *this,
        IApplicationViewTitlebarConfiguration **ppConfiguration)
{
  Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration> *p_m_titleBarConfiguration; // rbx

  *ppConfiguration = 0LL;
  p_m_titleBarConfiguration = &this->m_titleBarConfiguration;
  if ( !this->m_titleBarConfiguration.ptr_ )
    return 2147943568LL;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->m_titleBarConfiguration);
  *ppConfiguration = p_m_titleBarConfiguration->ptr_;
  return 0LL;
}
