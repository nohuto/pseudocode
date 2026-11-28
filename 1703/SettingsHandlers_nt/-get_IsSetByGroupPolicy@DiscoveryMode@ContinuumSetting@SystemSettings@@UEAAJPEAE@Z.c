/*
 * XREFs of ?get_IsSetByGroupPolicy@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAE@Z @ 0x1801E5D00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::ContinuumSetting::DiscoveryMode::get_IsSetByGroupPolicy(
        SystemSettings::ContinuumSetting::DiscoveryMode *this,
        unsigned __int8 *a2)
{
  int v5; // [rsp+30h] [rbp+8h] BYREF

  *((_BYTE *)this + 305) = 0;
  if ( (int)PolicyManager_GetPolicyInt(L"WirelessDisplay", L"AllowProjectionToPC", &v5) >= 0 && !v5 )
    *((_BYTE *)this + 305) = 1;
  *a2 = *((_BYTE *)this + 305);
  return 0LL;
}
