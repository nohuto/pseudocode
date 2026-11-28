/*
 * XREFs of EvaluateCurrentState @ 0x1C000F48C
 * Callers:
 *     GetNextMsOs20Descriptor @ 0x1C00100B4 (GetNextMsOs20Descriptor.c)
 *     GetMsOs20DescriptorSet @ 0x1C0023D6C (GetMsOs20DescriptorSet.c)
 *     FreeParentFDOResources @ 0x1C00284E4 (FreeParentFDOResources.c)
 *     GetFunctionMsOs20CompatibleIDs @ 0x1C0028F90 (GetFunctionMsOs20CompatibleIDs.c)
 *     GetFunctionMsOs20FunctionSubset @ 0x1C002905C (GetFunctionMsOs20FunctionSubset.c)
 *     InstallMsOs20RegistryValues @ 0x1C0029308 (InstallMsOs20RegistryValues.c)
 * Callees:
 *     EvaluateFeature @ 0x1C000ECEC (EvaluateFeature.c)
 */

_BOOL8 EvaluateCurrentState()
{
  EvaluateFeature((unsigned int **)&g_Feature_2587600187_62247096_FeatureDescriptorDetails);
  return *(_DWORD *)g_Feature_2587600187_62247096_FeatureDescriptorDetails != 1;
}
