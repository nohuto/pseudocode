/*
 * XREFs of ?GetHandoffContext@TabletModePositionerHandoffContext@@UEAAJPEAPEAUIAppLayout@@PEAH@Z @ 0x180461300
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall TabletModePositionerHandoffContext::GetHandoffContext(
        TabletModePositionerHandoffContext *this,
        IAppLayout **appLayout,
        int *simpleRoundtrip)
{
  Microsoft::WRL::ComPtr<IAppLayout> *p_m_appLayout; // rbx

  p_m_appLayout = &this->m_appLayout;
  *simpleRoundtrip = this->m_simpleRoundtrip;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->m_appLayout);
  *appLayout = p_m_appLayout->ptr_;
  return 0LL;
}
