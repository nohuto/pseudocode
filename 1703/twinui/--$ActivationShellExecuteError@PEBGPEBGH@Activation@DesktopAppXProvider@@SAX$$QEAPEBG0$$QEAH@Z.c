/*
 * XREFs of ??$ActivationShellExecuteError@PEBGPEBGH@Activation@DesktopAppXProvider@@SAX$$QEAPEBG0$$QEAH@Z @ 0x1801F61C4
 * Callers:
 *     ?InnerActivate@DesktopAppXActivator@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@PEBG1KK@Z @ 0x1801F83D8 (-InnerActivate@DesktopAppXActivator@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$handle_null_reso.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18004E350 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x18004E728 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VDesktopAppXProvider@@@details@wil@@QEAAPEAVDesktopAppXProvider@@P6AXXZ@Z @ 0x1801FA638 (-get@-$static_lazy@VDesktopAppXProvider@@@details@wil@@QEAAPEAVDesktopAppXProvider@@P6AXXZ@Z.c)
 */

void __fastcall DesktopAppXProvider::Activation::ActivationShellExecuteError<unsigned short const *,unsigned short const *,int>(
        const wchar_t **applicationUserModelId,
        const wchar_t **packageRelativeExecutable,
        int *shellExecuteError)
{
  DesktopAppXProvider *v6; // rax
  const _TlgProvider_t *v7; // r10
  _EVENT_DATA_DESCRIPTOR _TlgData[5]; // [rsp+30h] [rbp-78h] BYREF

  v6 = wil::details::static_lazy<DesktopAppXProvider>::get(
         (wil::details::static_lazy<DesktopAppXProvider> *)applicationUserModelId,
         (void (__fastcall *)())lambda_7d47696adb3c506dad77b6b0f3bb8e0c_::_lambda_invoker_cdecl_);
  if ( v6->m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(v6->m_providerHandle, 0x400000000000uLL) )
    {
      TlgCreateWsz(&_TlgData[2], *applicationUserModelId);
      TlgCreateWsz(&_TlgData[3], *packageRelativeExecutable);
      _TlgData[4].Reserved = 0;
      _TlgData[4].Ptr = (unsigned __int64)shellExecuteError;
      _TlgData[4].Size = 4;
      TlgWrite(
        v7,
        (char *)&`DesktopAppXProvider::Activation::ActivationShellExecuteError<unsigned short const *,unsigned short const *,int>'::`4'::_TlgEvent._TlgChannel,
        0LL,
        0LL,
        5u,
        _TlgData);
    }
  }
}
