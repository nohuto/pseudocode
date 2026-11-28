/*
 * XREFs of ?GetCallingProcessId@CallerIdentity@@YAJPEAK@Z @ 0x18048EF8C
 * Callers:
 *     ?ActivateSystemHandlerInExplorerProcess@CNotificationManager@@UEAAJPEBG0U_GUID@@HPEBQEBG2K@Z @ 0x18033BC80 (-ActivateSystemHandlerInExplorerProcess@CNotificationManager@@UEAAJPEBG0U_GUID@@HPEBQEBG2K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CallerIdentity::GetCallingProcessId(unsigned int *pdwProcess)
{
  return CallerIdentity::GetCallingProcessId(RCC_ASSERT_IF_RUNTIMEBROKER, pdwProcess);
}
