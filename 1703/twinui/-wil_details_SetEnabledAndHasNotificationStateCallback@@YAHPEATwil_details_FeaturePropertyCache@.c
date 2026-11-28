/*
 * XREFs of ?wil_details_SetEnabledAndHasNotificationStateCallback@@YAHPEATwil_details_FeaturePropertyCache@@PEAX@Z @ 0x1800B6A50
 * Callers:
 *     ?wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z @ 0x1800B69D8 (-wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil_details_SetEnabledAndHasNotificationStateCallback(
        wil_details_FeaturePropertyCache *data,
        void *context)
{
  wil_details_FeatureProperties cache; // r8d

  cache = data->cache;
  if ( (*(_DWORD *)&data->cache & 3) == (unsigned __int8)context
    && ((*(unsigned int *)&cache >> 4) & 3) == BYTE1(context) )
  {
    return 0LL;
  }
  data->cache = (wil_details_FeatureProperties)(*(_DWORD *)&cache & 0xFFFFFFCC | (unsigned __int8)context & 3 | (16 * (BYTE1(context) & 3)));
  return 1LL;
}
