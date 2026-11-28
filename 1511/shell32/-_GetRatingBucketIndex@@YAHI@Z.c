/*
 * XREFs of ?_GetRatingBucketIndex@@YAHI@Z @ 0x180393F40
 * Callers:
 *     ?OnGetCategoryDescription@CRatingsCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z @ 0x18025A060 (-OnGetCategoryDescription@CRatingsCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z.c)
 *     SHELL32_GetRatingBucket @ 0x1802C1040 (SHELL32_GetRatingBucket.c)
 *     ?NormalizeRating@@YAJIPEAUtagPROPVARIANT@@@Z @ 0x180393044 (-NormalizeRating@@YAJIPEAUtagPROPVARIANT@@@Z.c)
 *     ?SimpleRatingToFilterCondition@@YAJIW4PROPDESC_FORMAT_FLAGS@@PEAPEAUIFilterCondition@@@Z @ 0x18039342C (-SimpleRatingToFilterCondition@@YAJIW4PROPDESC_FORMAT_FLAGS@@PEAPEAUIFilterCondition@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _GetRatingBucketIndex(unsigned int a1)
{
  __int64 result; // rax
  int v2; // r9d
  unsigned int *v3; // rdx

  result = 0LL;
  if ( a1 != -10 )
  {
    v2 = 1;
    v3 = (unsigned int *)&unk_18068C0E4;
    do
    {
      if ( a1 < *v3 )
        break;
      ++v2;
      result = (unsigned int)(result + 1);
      ++v3;
    }
    while ( (unsigned __int64)v2 < 6 );
  }
  return result;
}
