/*
 * XREFs of ??$LaunchAttemptedFromModernAppOnNonUIThread@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@@LaunchFiles@LauncherDesktopProvider@@QEAAXAEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@@Z @ 0x18019CE28
 * Callers:
 *     _lambda_008c0162c1ac90c2a15aadcb0dbd7034_::operator() @ 0x1801A1CEC (_lambda_008c0162c1ac90c2a15aadcb0dbd7034_--operator().c)
 *     _lambda_05e79d7f12573bc3daeb05cdbb7663a4_::operator() @ 0x1801A20EC (_lambda_05e79d7f12573bc3daeb05cdbb7663a4_--operator().c)
 *     _lambda_30e42324c814e2e1385d83f1852056a1_::operator() @ 0x1801A23DC (_lambda_30e42324c814e2e1385d83f1852056a1_--operator().c)
 *     _lambda_596af2a7f60cfff6b7b8bb9005e50b84_::operator() @ 0x1801A25E4 (_lambda_596af2a7f60cfff6b7b8bb9005e50b84_--operator().c)
 *     _lambda_73e619abd3ea6bf9c419d8bc954d0f15_::operator() @ 0x1801A2A68 (_lambda_73e619abd3ea6bf9c419d8bc954d0f15_--operator().c)
 * Callees:
 *     ?get@?$static_lazy@VLauncherDesktopProvider@@@details@wil@@QEAAPEAVLauncherDesktopProvider@@P6AXXZ@Z @ 0x18000E87C (-get@-$static_lazy@VLauncherDesktopProvider@@@details@wil@@QEAAPEAVLauncherDesktopProvider@@P6AX.c)
 *     _TlgCreateWsz @ 0x18004FCD8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18004FD10 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

void __fastcall LauncherDesktopProvider::LaunchFiles::LaunchAttemptedFromModernAppOnNonUIThread<CMemString<CMemString_PolicyCoTaskMem> &>(
        LauncherDesktopProvider::LaunchUri *this,
        CMemString<CMemString_PolicyCoTaskMem> *CallerAumid)
{
  LauncherDesktopProvider *v4; // rax
  const _TlgProvider_t *v5; // r10
  _EVENT_DATA_DESCRIPTOR _TlgData[3]; // [rsp+30h] [rbp-48h] BYREF

  v4 = wil::details::static_lazy<LauncherDesktopProvider>::get(
         (wil::details::static_lazy<LauncherDesktopProvider> *)this,
         (void (__fastcall *)())lambda_c5d369228804ab8a268c6f868244a065_::_lambda_invoker_cdecl_);
  if ( v4->m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(v4->m_providerHandle, 0x400000000000uLL) )
    {
      TlgCreateWsz(&_TlgData[2], CallerAumid->_psz);
      TlgWrite(
        v5,
        (char *)&`LauncherDesktopProvider::LaunchUri::LaunchAttemptedFromModernAppOnNonUIThread<CMemString<CMemString_PolicyCoTaskMem> &>'::`6'::_TlgEvent._TlgChannel,
        &this->m_pActivityData->m_Id,
        0LL,
        3u,
        _TlgData);
    }
  }
}
