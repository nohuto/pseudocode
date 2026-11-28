/*
 * XREFs of rbc_InitializeFeatureStaging @ 0x1C000D904
 * Callers:
 *     HidRegisterMinidriver @ 0x1C0022EC0 (HidRegisterMinidriver.c)
 * Callees:
 *     EvaluateFeature @ 0x1C000CE84 (EvaluateFeature.c)
 *     reg_FeatureDescriptors_SkipPadding @ 0x1C000D934 (reg_FeatureDescriptors_SkipPadding.c)
 */

__int64 rbc_InitializeFeatureStaging()
{
  _UNKNOWN **i; // rcx
  unsigned int **v1; // rax
  unsigned int **v2; // rbx

  for ( i = &g_Feature_2125433144_62846273_FeatureDescriptorDetails; ; i = (_UNKNOWN **)(v2 + 5) )
  {
    v1 = (unsigned int **)reg_FeatureDescriptors_SkipPadding(i);
    v2 = v1;
    if ( !v1 )
      break;
    EvaluateFeature(v1);
  }
  return 0LL;
}
