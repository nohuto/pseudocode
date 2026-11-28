/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_6cd1bc106074c2e48381dc511ad6ade4_@@@details@wil@@QEAA@XZ @ 0x1800CDF34
 * Callers:
 *     _SystemSettings::DataModel::DisplayColorProfileBase::LoadColorProfilesForDevice_::_1_::dtor$0 @ 0x1800D14DF (_SystemSettings--DataModel--DisplayColorProfileBase--LoadColorProfilesForDevice_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_6cd1bc106074c2e48381dc511ad6ade4_>::~ScopeExitFn<_lambda_6cd1bc106074c2e48381dc511ad6ade4_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return ColorCplUninitialize();
  }
  return result;
}
