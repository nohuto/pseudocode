/*
 * XREFs of _lambda_ae2af1e44e8eaefa9fb44fc239eca7c3_::operator() @ 0x180266198
 * Callers:
 *     _lambda_ae2af1e44e8eaefa9fb44fc239eca7c3_::_lambda_invoker_cdecl_ @ 0x1802656E0 (_lambda_ae2af1e44e8eaefa9fb44fc239eca7c3_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x18004E350 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     ?PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAX_J@Z @ 0x1800CC9F4 (-PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAX_J@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VJumpViewProvider@@@details@wil@@QEAAPEAVJumpViewProvider@@P6AXXZ@Z @ 0x1802688B4 (-get@-$static_lazy@VJumpViewProvider@@@details@wil@@QEAAPEAVJumpViewProvider@@P6AXXZ@Z.c)
 */

void __fastcall lambda_ae2af1e44e8eaefa9fb44fc239eca7c3_::operator()(
        wil::details::static_lazy<JumpViewProvider> *context,
        void *__formal,
        _TP_TIMER *a3)
{
  _TlgProvider_t *m_providerHandle; // rcx
  HRESULT v5; // eax
  int v6; // [rsp+30h] [rbp-58h] BYREF
  _EVENT_DATA_DESCRIPTOR pData; // [rsp+38h] [rbp-50h] BYREF
  int *v8; // [rsp+58h] [rbp-30h]
  int v9; // [rsp+60h] [rbp-28h]
  int v10; // [rsp+64h] [rbp-24h]
  void *retaddr; // [rsp+88h] [rbp+0h]

  v6 = 5000;
  m_providerHandle = (_TlgProvider_t *)wil::details::static_lazy<JumpViewProvider>::get(
                                         context,
                                         lambda_98d309e3731f67b600e39960160efe32_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(m_providerHandle, 0x400000000000uLL) )
  {
    v10 = 0;
    v8 = &v6;
    v9 = 4;
    TlgWrite(m_providerHandle, asc_1805A1D2F, 0LL, 0LL, 3u, &pData);
  }
  v5 = ExperienceManagerUtils::PostToUIThread((IImmersiveWindowMessageService *)m_providerHandle, (WPARAM)a3, 0LL);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x325u,
      "shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
      v5);
}
