/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_f41e02beb9d309b3fb2bf29b62687fd9_@@@details@wil@@QEAA@XZ @ 0x1800CD48C
 * Callers:
 *     _SystemSettings::DataModel::DisplayBrightness::Initialize_::_1_::dtor$1 @ 0x1800CE2C3 (_SystemSettings--DataModel--DisplayBrightness--Initialize_--_1_--dtor$1.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C934 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_f41e02beb9d309b3fb2bf29b62687fd9_>::~ScopeExitFn<_lambda_f41e02beb9d309b3fb2bf29b62687fd9_>(
        _BYTE *a1)
{
  __int64 result; // rax

  if ( a1[8] )
  {
    a1[8] = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease((__int64 *)(*(_QWORD *)a1 + 232LL));
    result = *(_QWORD *)a1;
    *(_DWORD *)(*(_QWORD *)a1 + 216LL) = -1;
  }
  return result;
}
