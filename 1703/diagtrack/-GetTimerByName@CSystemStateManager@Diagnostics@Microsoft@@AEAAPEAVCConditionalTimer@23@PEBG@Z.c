/*
 * XREFs of ?GetTimerByName@CSystemStateManager@Diagnostics@Microsoft@@AEAAPEAVCConditionalTimer@23@PEBG@Z @ 0x1800ED2A4
 * Callers:
 *     ?AddTimerApiOverride@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEBGAEBUConfig@CConditionalTimer@23@@Z @ 0x1800ECD34 (-AddTimerApiOverride@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEBGAEBUConfig@CConditional.c)
 *     ?ClearTimerApiOverride@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEBG@Z @ 0x1800ECE04 (-ClearTimerApiOverride@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEBG@Z.c)
 *     ?GetNextWakeupTimeForTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEBGAEA_NAEAK@Z @ 0x1800ED1F0 (-GetNextWakeupTimeForTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEBGAEA_NAEAK@Z.c)
 *     ?GetTimerConfiguration@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEBGAEAUConfig@CConditionalTimer@23@AEA_N@Z @ 0x1800ED34C (-GetTimerConfiguration@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEBGAEAUConfig@CCondition.c)
 * Callees:
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E034 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

struct Microsoft::Diagnostics::CConditionalTimer *__fastcall Microsoft::Diagnostics::CSystemStateManager::GetTimerByName(
        Microsoft::Diagnostics::CSystemStateManager *this,
        const unsigned __int16 *a2)
{
  _QWORD *v2; // rdi
  _QWORD *i; // rbx
  _QWORD *v6; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (_QWORD *)*((_QWORD *)this + 12);
  for ( i = (_QWORD *)*v2; i != v2; i = (_QWORD *)*i )
  {
    v6 = (_QWORD *)(i[3] + 8LL);
    if ( *(_QWORD *)(i[3] + 32LL) >= 8uLL )
      v6 = (_QWORD *)*v6;
    if ( !(unsigned int)_o__wcsicmp(v6, a2) )
      break;
  }
  if ( i == *((_QWORD **)this + 12) )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(0LL, 2147942523LL);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      1300LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      (const char *)0x8007007BLL);
    __debugbreak();
  }
  return (struct Microsoft::Diagnostics::CConditionalTimer *)i[3];
}
