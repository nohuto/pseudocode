/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_a5ecf21bde083ff0d786a1021db9ca8e_@@@details@wil@@QEAA@XZ @ 0x1800BC648
 * Callers:
 *     _SystemSettings::DataModel::CDisplayResolution::GetPossibleValues_::_1_::dtor$1 @ 0x1800C03A9 (_SystemSettings--DataModel--CDisplayResolution--GetPossibleValues_--_1_--dtor$1.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C934 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_a5ecf21bde083ff0d786a1021db9ca8e_>::~ScopeExitFn<_lambda_a5ecf21bde083ff0d786a1021db9ca8e_>(
        _BYTE *a1)
{
  __int64 result; // rax

  if ( a1[8] )
  {
    a1[8] = 0;
    *(_QWORD *)(*(_QWORD *)a1 + 232LL) = *(_QWORD *)(*(_QWORD *)a1 + 224LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease((__int64 *)(*(_QWORD *)a1 + 248LL));
    result = *(_QWORD *)a1;
    *(_DWORD *)(*(_QWORD *)a1 + 216LL) = -1;
  }
  return result;
}
