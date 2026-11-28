/*
 * XREFs of ?SetVisible@HostedApplication@@UEAAJH@Z @ 0x18000CB80
 * Callers:
 *     <none>
 * Callees:
 *     ?get@?$static_lazy@VApplicationHostLogging@@@details@wil@@QEAAPEAVApplicationHostLogging@@P6AXXZ@Z @ 0x18000DF7C (-get@-$static_lazy@VApplicationHostLogging@@@details@wil@@QEAAPEAVApplicationHostLogging@@P6AXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x18004E350 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall HostedApplication::SetVisible(HostedApplication *this, int visible)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  const _TlgProvider_t *v5; // rcx
  HRESULT v6; // eax
  unsigned int v7; // ebx
  bool v9; // [rsp+30h] [rbp-58h] BYREF
  _EVENT_DATA_DESCRIPTOR pData; // [rsp+38h] [rbp-50h] BYREF
  bool *v11; // [rsp+58h] [rbp-30h]
  int v12; // [rsp+60h] [rbp-28h]
  int v13; // [rsp+64h] [rbp-24h]
  void *retaddr; // [rsp+88h] [rbp+0h]

  v9 = visible != 0;
  m_providerHandle = wil::details::static_lazy<ApplicationHostLogging>::get(
                       (wil::details::static_lazy<ApplicationHostLogging> *)this,
                       (void (__fastcall *)())lambda_e5958bd695d49d89bfaa0b277999f63a_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(m_providerHandle, 0x200000000000uLL) )
  {
    v13 = 0;
    v11 = &v9;
    v12 = 1;
    TlgWrite(v5, &unk_18059DF13, 0LL, 0LL, 3u, &pData);
  }
  v6 = this->m_view.ptr_->Navigate(
         this->m_view.ptr_,
         (Windows::Internal::Shell::ViewManagerInterop::NavigationLevel)(visible != 0
                                                                       ? NavigationLevel_Visible
                                                                       : NavigationLevel_Inactive));
  v7 = v6;
  if ( v6 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x3C1u,
      "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      v6);
  return v7;
}
