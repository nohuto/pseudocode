/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_7ebd84cde77fac309a15f1c6dc43b598_@@@details@wil@@QEAA@XZ @ 0x1800CDF78
 * Callers:
 *     _SystemSettings::DataModel::DisplayColorProfileBase::LoadColorProfilesForDevice_::_1_::dtor$5 @ 0x1800D1538 (_SystemSettings--DataModel--DisplayColorProfileBase--LoadColorProfilesForDevice_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_7ebd84cde77fac309a15f1c6dc43b598_>::~ScopeExitFn<_lambda_7ebd84cde77fac309a15f1c6dc43b598_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return ColorCplReleaseProfileProperties(*(_QWORD *)a1);
  }
  return result;
}
