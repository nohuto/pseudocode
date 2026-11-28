/*
 * XREFs of ??$AutoplayToastActionTaken@W4AutoPlayToastAction@AutoplayUITelemetry@@@AutoplayUITelemetry@@SAX$$QEAW4AutoPlayToastAction@0@@Z @ 0x1801BDE20
 * Callers:
 *     ?HandleToastActivated@CAutoplayDialog@@UEAAJXZ @ 0x1801BE550 (-HandleToastActivated@CAutoplayDialog@@UEAAJXZ.c)
 *     ?HandleToastDismissed@CAutoplayDialog@@UEAAJ_N@Z @ 0x1801BE5F0 (-HandleToastDismissed@CAutoplayDialog@@UEAAJ_N@Z.c)
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x1801BF6F0 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 *     ?_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z @ 0x1801C2674 (-_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18004FD10 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VAutoplayUILogging@@@details@wil@@QEAAPEAVAutoplayUILogging@@P6AXXZ@Z @ 0x1801C47B0 (-get@-$static_lazy@VAutoplayUILogging@@@details@wil@@QEAAPEAVAutoplayUILogging@@P6AXXZ@Z.c)
 */

void __fastcall AutoplayUITelemetry::AutoplayToastActionTaken<enum AutoplayUITelemetry::AutoPlayToastAction>(
        wil::details::static_lazy<AutoplayUILogging> *ToastAction)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  const _TlgProvider_t *v3; // rcx
  int Ptr; // eax
  int v5; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[3]; // [rsp+38h] [rbp-40h] BYREF

  m_providerHandle = wil::details::static_lazy<AutoplayUILogging>::get(
                       ToastAction,
                       lambda_2724967c04a6d25fb2f8b1f8efe1fc5a_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(m_providerHandle, 0x200000000000uLL) )
    {
      Ptr = (int)ToastAction->m_initOnce.Ptr;
      _TlgData[2].Reserved = 0;
      v5 = Ptr;
      _TlgData[2].Ptr = (unsigned __int64)&v5;
      _TlgData[2].Size = 4;
      TlgWrite(
        v3,
        (char *)&`AutoplayUITelemetry::AutoplayToastActionTaken<enum AutoplayUITelemetry::AutoPlayToastAction>'::`4'::_TlgEvent._TlgChannel,
        0LL,
        0LL,
        3u,
        _TlgData);
    }
  }
}
