/*
 * XREFs of ??$ActivateTarget@PEBGAEAY0BG@$$CBGPEBG@Execute@LauncherDesktopProvider@@QEAAX$$QEAPEBGAEAY0BG@$$CBG0@Z @ 0x1801B7B0C
 * Callers:
 *     ?Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ @ 0x1801B8770 (-Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18004E350 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x18004E728 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VLauncherDesktopProvider@@@details@wil@@QEAAPEAVLauncherDesktopProvider@@P6AXXZ@Z @ 0x1801BA108 (-get@-$static_lazy@VLauncherDesktopProvider@@@details@wil@@QEAAPEAVLauncherDesktopProvider@@P6AX.c)
 */

void __fastcall LauncherDesktopProvider::Execute::ActivateTarget<unsigned short const *,unsigned short const (&)[22],unsigned short const *>(
        LauncherDesktopProvider::Execute *this,
        const wchar_t **CallerPackageFamilyName,
        const unsigned __int16 (*TargetPackageFullName)[22],
        const wchar_t **a4)
{
  LauncherDesktopProvider *v7; // rax
  const _TlgProvider_t *v8; // r10
  _EVENT_DATA_DESCRIPTOR _TlgData[5]; // [rsp+30h] [rbp-78h] BYREF

  v7 = wil::details::static_lazy<LauncherDesktopProvider>::get(
         (wil::details::static_lazy<LauncherDesktopProvider> *)this,
         (void (__fastcall *)())lambda_c5d369228804ab8a268c6f868244a065_::_lambda_invoker_cdecl_);
  if ( v7->m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(v7->m_providerHandle, 0x400000000000uLL) )
    {
      TlgCreateWsz(&_TlgData[2], *CallerPackageFamilyName);
      TlgCreateWsz(&_TlgData[3], L"Windows.AppUriHandler");
      TlgCreateWsz(&_TlgData[4], *a4);
      TlgWrite(
        v8,
        (char *)&`LauncherDesktopProvider::Execute::ActivateTarget<unsigned short const *,unsigned short const (&)[22],unsigned short const *>'::`6'::_TlgEvent._TlgChannel,
        &this->m_pActivityData->m_Id,
        0LL,
        5u,
        _TlgData);
    }
  }
}
