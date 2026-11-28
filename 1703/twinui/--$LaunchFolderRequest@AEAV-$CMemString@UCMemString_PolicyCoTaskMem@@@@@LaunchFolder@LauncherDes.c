/*
 * XREFs of ??$LaunchFolderRequest@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@@LaunchFolder@LauncherDesktopProvider@@QEAAXAEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@@Z @ 0x1801BF0B4
 * Callers:
 *     _lambda_6f49b1e4ea137c1b51d700a8f0ea28c1_::operator() @ 0x1801C4990 (_lambda_6f49b1e4ea137c1b51d700a8f0ea28c1_--operator().c)
 * Callees:
 *     _TlgKeywordOn @ 0x18004E350 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x18004E728 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VLauncherDesktopProvider@@@details@wil@@QEAAPEAVLauncherDesktopProvider@@P6AXXZ@Z @ 0x1801BA108 (-get@-$static_lazy@VLauncherDesktopProvider@@@details@wil@@QEAAPEAVLauncherDesktopProvider@@P6AX.c)
 */

void __fastcall LauncherDesktopProvider::LaunchFolder::LaunchFolderRequest<CMemString<CMemString_PolicyCoTaskMem> &>(
        LauncherDesktopProvider::LaunchFolder *this,
        CMemString<CMemString_PolicyCoTaskMem> *CallerAumid)
{
  LauncherDesktopProvider *v4; // rax
  const _TlgProvider_t *v5; // r10
  _EVENT_DATA_DESCRIPTOR _TlgData[3]; // [rsp+30h] [rbp-48h] BYREF

  v4 = wil::details::static_lazy<LauncherDesktopProvider>::get(
         (wil::details::static_lazy<LauncherDesktopProvider> *)this,
         (int (__fastcall *)())lambda_c5d369228804ab8a268c6f868244a065_::_lambda_invoker_cdecl_);
  if ( v4->m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(v4->m_providerHandle, 0x400000000000uLL) )
    {
      TlgCreateWsz(&_TlgData[2], CallerAumid->_psz);
      TlgWrite(
        v5,
        (char *)&`LauncherDesktopProvider::LaunchFolder::LaunchFolderRequest<CMemString<CMemString_PolicyCoTaskMem> &>'::`6'::_TlgEvent._TlgChannel,
        &this->m_pActivityData->m_Id,
        0LL,
        3u,
        _TlgData);
    }
  }
}
