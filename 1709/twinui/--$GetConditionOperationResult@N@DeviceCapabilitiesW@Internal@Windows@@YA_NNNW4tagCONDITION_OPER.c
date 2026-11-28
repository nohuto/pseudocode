/*
 * XREFs of ??$GetConditionOperationResult@N@DeviceCapabilitiesW@Internal@Windows@@YA_NNNW4tagCONDITION_OPERATION@@@Z @ 0x180439C98
 * Callers:
 *     ?IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z @ 0x1800B582C (-IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall Windows::Internal::DeviceCapabilitiesW::GetConditionOperationResult<double>(
        long double t1,
        long double t2,
        tagCONDITION_OPERATION cop)
{
  char v3; // cl
  int v4; // r8d

  v3 = 0;
  v4 = cop - 4;
  if ( !v4 )
    return t1 > t2;
  if ( v4 == 1 )
    return t2 >= t1;
  return v3;
}
