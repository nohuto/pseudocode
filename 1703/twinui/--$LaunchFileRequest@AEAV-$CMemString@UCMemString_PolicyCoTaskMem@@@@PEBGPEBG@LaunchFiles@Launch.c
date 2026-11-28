/*
 * XREFs of ??$LaunchFileRequest@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@PEBGPEBG@LaunchFiles@LauncherDesktopProvider@@QEAAXAEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@$$QEAPEBG1@Z @ 0x1801BEFEC
 * Callers:
 *     _lambda_728d5297bcc969e7d53bc56e0e6c11ce_::operator() @ 0x1801C4B10 (_lambda_728d5297bcc969e7d53bc56e0e6c11ce_--operator().c)
 *     _lambda_94b0e4456fe76bc89fa8d7fcbec895e6_::operator() @ 0x1801C4F18 (_lambda_94b0e4456fe76bc89fa8d7fcbec895e6_--operator().c)
 * Callees:
 *     _TlgKeywordOn @ 0x18004E350 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x18004E728 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VLauncherDesktopProvider@@@details@wil@@QEAAPEAVLauncherDesktopProvider@@P6AXXZ@Z @ 0x1801BA108 (-get@-$static_lazy@VLauncherDesktopProvider@@@details@wil@@QEAAPEAVLauncherDesktopProvider@@P6AX.c)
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
         (int (__fastcall *)())lambda_c5d369228804ab8a268c6f868244a065_::_lambda_invoker_cdecl_);
  if ( v8->m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(v8->m_providerHandle, 0x400000000000uLL) )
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
