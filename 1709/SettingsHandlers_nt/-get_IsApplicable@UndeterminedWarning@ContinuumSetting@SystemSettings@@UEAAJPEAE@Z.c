/*
 * XREFs of ?get_IsApplicable@UndeterminedWarning@ContinuumSetting@SystemSettings@@UEAAJPEAE@Z @ 0x1801B95C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::ContinuumSetting::UndeterminedWarning::get_IsApplicable(
        SystemSettings::ContinuumSetting::UndeterminedWarning *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v2; // al

  *a2 = 0;
  v2 = *a2;
  if ( !dword_1803BC820 )
    v2 = 1;
  *a2 = v2;
  return 0LL;
}
