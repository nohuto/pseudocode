/*
 * XREFs of ?_GetRatingBucketIndex@@YAHI@Z @ 0x1803575D4
 * Callers:
 *     ?OnGetCategoryDescription@CRatingsCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z @ 0x1802089E0 (-OnGetCategoryDescription@CRatingsCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z.c)
 *     SHELL32_GetRatingBucket @ 0x180260A00 (SHELL32_GetRatingBucket.c)
 *     ?NormalizeRating@@YAJIPEAUtagPROPVARIANT@@@Z @ 0x1803567A0 (-NormalizeRating@@YAJIPEAUtagPROPVARIANT@@@Z.c)
 *     ?SimpleRatingToFilterCondition@@YAJIW4PROPDESC_FORMAT_FLAGS@@PEAPEAUIFilterCondition@@@Z @ 0x180356B44 (-SimpleRatingToFilterCondition@@YAJIW4PROPDESC_FORMAT_FLAGS@@PEAPEAUIFilterCondition@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _GetRatingBucketIndex(unsigned int a1)
{
  __int64 result; // rax
  unsigned int *v2; // rdx

  result = 0LL;
  if ( a1 != -10 )
  {
    v2 = (unsigned int *)&unk_180584364;
    do
    {
      if ( a1 < *v2 )
        break;
      result = (unsigned int)(result + 1);
      ++v2;
    }
    while ( (unsigned int)(result + 1) < 6 );
  }
  return result;
}
