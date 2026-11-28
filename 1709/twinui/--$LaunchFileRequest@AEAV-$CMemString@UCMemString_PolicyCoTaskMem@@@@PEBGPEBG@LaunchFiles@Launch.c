/*
 * XREFs of ??$LaunchFileRequest@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@PEBGPEBG@LaunchFiles@LauncherDesktopProvider@@QEAAXAEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@$$QEAPEBG1@Z @ 0x18019CEC8
 * Callers:
 *     _lambda_05e79d7f12573bc3daeb05cdbb7663a4_::operator() @ 0x1801A20EC (_lambda_05e79d7f12573bc3daeb05cdbb7663a4_--operator().c)
 *     _lambda_73e619abd3ea6bf9c419d8bc954d0f15_::operator() @ 0x1801A2A68 (_lambda_73e619abd3ea6bf9c419d8bc954d0f15_--operator().c)
 * Callees:
 *     ?get@?$static_lazy@VLauncherDesktopProvider@@@details@wil@@QEAAPEAVLauncherDesktopProvider@@P6AXXZ@Z @ 0x18000E87C (-get@-$static_lazy@VLauncherDesktopProvider@@@details@wil@@QEAAPEAVLauncherDesktopProvider@@P6AX.c)
 *     _TlgCreateWsz @ 0x18004FCD8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18004FD10 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

void __fastcall LauncherDesktopProvider::LaunchFiles::LaunchFileRequest<CMemString<CMemString_PolicyCoTaskMem> &,unsigned short const *,unsigned short const *>(
        LauncherDesktopProvider::LaunchFiles *this,
        CMemString<CMemString_PolicyCoTaskMem> *CallerAumid,
        const wchar_t **Extension,
        const wchar_t **TargetPackageFamilyName)
{
  LauncherDesktopProvider *v8; // rax
  const _TlgProvider_t *v9; // r10
  _EVENT_DATA_DESCRIPTOR _TlgData[5]; // [rsp+30h] [rbp-88h] BYREF

  v8 = wil::details::static_lazy<LauncherDesktopProvider>::get(
         (wil::details::static_lazy<LauncherDesktopProvider> *)this,
         (void (__fastcall *)())lambda_c5d369228804ab8a268c6f868244a065_::_lambda_invoker_cdecl_);
  if ( v8->m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(v8->m_providerHandle, 0x200000000000uLL) )
    {
      TlgCreateWsz(&_TlgData[2], CallerAumid->_psz);
      TlgCreateWsz(&_TlgData[3], *Extension);
      TlgCreateWsz(&_TlgData[4], *TargetPackageFamilyName);
      TlgWrite(
        v9,
        (char *)&`LauncherDesktopProvider::LaunchFiles::LaunchFileRequest<CMemString<CMemString_PolicyCoTaskMem> &,unsigned short const *,unsigned short const *>'::`6'::_TlgEvent._TlgChannel,
        &this->m_pActivityData->m_Id,
        0LL,
        5u,
        _TlgData);
    }
  }
}
