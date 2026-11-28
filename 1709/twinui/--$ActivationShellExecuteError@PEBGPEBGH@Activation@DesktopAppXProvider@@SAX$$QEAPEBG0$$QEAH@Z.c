/*
 * XREFs of ??$ActivationShellExecuteError@PEBGPEBGH@Activation@DesktopAppXProvider@@SAX$$QEAPEBG0$$QEAH@Z @ 0x1801D8794
 * Callers:
 *     ?InnerActivate@DesktopAppXActivator@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@PEBG1KK@Z @ 0x1801DA3BC (-InnerActivate@DesktopAppXActivator@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$handle_null_reso.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004FCD8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18004FD10 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VDesktopAppXProvider@@@details@wil@@QEAAPEAVDesktopAppXProvider@@P6AXXZ@Z @ 0x1801DC00C (-get@-$static_lazy@VDesktopAppXProvider@@@details@wil@@QEAAPEAVDesktopAppXProvider@@P6AXXZ@Z.c)
 */

void __fastcall DesktopAppXProvider::Activation::ActivationShellExecuteError<unsigned short const *,unsigned short const *,int>(
        const wchar_t **applicationUserModelId,
        const wchar_t **packageRelativeExecutable,
        int *shellExecuteError)
{
  DesktopAppXProvider *v6; // rax
  const _TlgProvider_t *v7; // r10
  _EVENT_DATA_DESCRIPTOR _TlgData[5]; // [rsp+30h] [rbp-68h] BYREF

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
