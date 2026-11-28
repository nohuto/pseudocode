/*
 * XREFs of rbc_InitializeFeatureStaging @ 0x1C003ED68
 * Callers:
 *     DriverEntry @ 0x1C020E048 (DriverEntry.c)
 * Callees:
 *     EvaluateFeature @ 0x1C00346CC (EvaluateFeature.c)
 *     reg_FeatureDescriptors_SkipPadding @ 0x1C003ED98 (reg_FeatureDescriptors_SkipPadding.c)
 */

__int64 rbc_InitializeFeatureStaging()
{
  _UNKNOWN **i; // rcx
  unsigned int **v1; // rax
  unsigned int **v2; // rbx

  for ( i = &g_Feature_1350553914_61358538_FeatureDescriptorDetails; ; i = (_UNKNOWN **)(v2 + 5) )
  {
    v1 = (unsigned int **)reg_FeatureDescriptors_SkipPadding(i);
    v2 = v1;
    if ( !v1 )
      break;
    EvaluateFeature(v1);
  }
  return 0LL;
}
