/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_db57ebd22b2dde829fb7b5c914ae0840_@@@details@wil@@QEAA@XZ @ 0x1800C9258
 * Callers:
 *     _SystemSettings::DataModel::DisplayBrightness::Initialize_::_1_::dtor$1 @ 0x1800CA4C2 (_SystemSettings--DataModel--DisplayBrightness--Initialize_--_1_--dtor$1.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18022D080 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_db57ebd22b2dde829fb7b5c914ae0840_>::~ScopeExitFn<_lambda_db57ebd22b2dde829fb7b5c914ae0840_>(
        _BYTE *a1)
{
  __int64 result; // rax

  if ( a1[8] )
  {
    a1[8] = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(*(_QWORD *)a1 + 368LL);
    result = *(_QWORD *)a1;
    *(_DWORD *)(*(_QWORD *)a1 + 352LL) = -1;
  }
  return result;
}
