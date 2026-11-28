/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_5204e82b90628b08d8849eaac57f3672_@@@details@wil@@QEAA@XZ @ 0x1800BA63C
 * Callers:
 *     _SystemSettings::DataModel::CDisplayResolution::GetPossibleValues_::_1_::dtor$1 @ 0x1800BD535 (_SystemSettings--DataModel--CDisplayResolution--GetPossibleValues_--_1_--dtor$1.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18022D080 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_5204e82b90628b08d8849eaac57f3672_>::~ScopeExitFn<_lambda_5204e82b90628b08d8849eaac57f3672_>(
        _BYTE *a1)
{
  __int64 result; // rax

  if ( a1[8] )
  {
    a1[8] = 0;
    *(_QWORD *)(*(_QWORD *)a1 + 248LL) = *(_QWORD *)(*(_QWORD *)a1 + 240LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(*(_QWORD *)a1 + 264LL);
    result = *(_QWORD *)a1;
    *(_DWORD *)(*(_QWORD *)a1 + 232LL) = -1;
  }
  return result;
}
