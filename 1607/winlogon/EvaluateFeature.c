/*
 * XREFs of EvaluateFeature @ 0x140065B88
 * Callers:
 *     EvaluateCurrentState @ 0x140065AE0 (EvaluateCurrentState.c)
 * Callees:
 *     EvaluateCurrentStateFromRegistry @ 0x140065B08 (EvaluateCurrentStateFromRegistry.c)
 */

__int64 __fastcall EvaluateFeature(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+40h] [rbp+8h] BYREF

  v2 = a1;
  result = *(unsigned int *)g_Feature_2456532283_61981882_FeatureDescriptorDetails;
  if ( !(_DWORD)result && g_Feature_2456532283_cachedvariant == 0x80000000 )
  {
    LOBYTE(v2) = 0;
    _InterlockedCompareExchange(
      (volatile signed __int32 *)g_Feature_2456532283_61981882_FeatureDescriptorDetails,
      EvaluateCurrentStateFromRegistry(61981882, 0LL, 2, 0, &v2) + 1,
      0);
    return (unsigned int)_InterlockedCompareExchange(
                           &g_Feature_2456532283_cachedvariant,
                           (unsigned __int8)v2,
                           0x80000000);
  }
  return result;
}
