/*
 * XREFs of rbc_InitializeFeatureStaging @ 0x1C001915C
 * Callers:
 *     PciInitializeFeatureStaging @ 0x1C0019154 (PciInitializeFeatureStaging.c)
 * Callees:
 *     EvaluateFeature @ 0x1C0018350 (EvaluateFeature.c)
 *     reg_FeatureDescriptors_SkipPadding @ 0x1C001918C (reg_FeatureDescriptors_SkipPadding.c)
 */

__int64 rbc_InitializeFeatureStaging()
{
  _UNKNOWN **i; // rcx
  unsigned int **v1; // rax
  unsigned int **v2; // rbx

  for ( i = &g_Feature_3106299194_63641584_FeatureDescriptorDetails; ; i = (_UNKNOWN **)(v2 + 5) )
  {
    v1 = (unsigned int **)reg_FeatureDescriptors_SkipPadding(i);
    v2 = v1;
    if ( !v1 )
      break;
    EvaluateFeature(v1);
  }
  return 0LL;
}
