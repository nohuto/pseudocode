/*
 * XREFs of ?get_IsEnabled@ConsentMode@ContinuumSetting@SystemSettings@@UEAAJPEAE@Z @ 0x1801B9660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::ContinuumSetting::ConsentMode::get_IsEnabled(
        SystemSettings::ContinuumSetting::ConsentMode *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v2; // cl
  __int64 result; // rax

  *a2 = 0;
  v2 = *a2;
  if ( (unsigned int)(dword_1803BC820 - 2) <= 1 )
    v2 = 1;
  result = 0LL;
  *a2 = v2;
  return result;
}
