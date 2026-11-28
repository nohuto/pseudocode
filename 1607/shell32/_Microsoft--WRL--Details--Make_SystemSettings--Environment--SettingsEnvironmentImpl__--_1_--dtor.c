/*
 * XREFs of _Microsoft::WRL::Details::Make_SystemSettings::Environment::SettingsEnvironmentImpl__::_1_::dtor$0 @ 0x1801C3D30
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x18002CF1C (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make_SystemSettings::Environment::SettingsEnvironmentImpl__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  _QWORD *result; // rax

  result = (_QWORD *)(*(_DWORD *)(a2 + 32) & 1);
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return ATL::CComPtr<ITipAutoCompleteClient>::Release(*(_QWORD **)(a2 + 80));
  }
  return result;
}
