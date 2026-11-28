/*
 * XREFs of ?_BuildCacheIfNecessary@@YAJAEBU_GUID@@H@Z @ 0x18000BCBC
 * Callers:
 *     SHReadImplementingClassesOfCategory @ 0x18000BC78 (SHReadImplementingClassesOfCategory.c)
 *     SHReadRequiringClassesOfCategory @ 0x1802C28AC (SHReadRequiringClassesOfCategory.c)
 * Callees:
 *     ?_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z @ 0x18000B6D0 (-_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z.c)
 *     SHDoesComCatCacheExist @ 0x18000BEF0 (SHDoesComCatCacheExist.c)
 */

__int64 __fastcall _BuildCacheIfNecessary(const struct _GUID *a1, int a2)
{
  unsigned int v4; // ebx

  v4 = 0;
  if ( (unsigned int)SHDoesComCatCacheExist() )
    return (unsigned int)_WriteClassesOfCategory(a1, a2 != 0);
  return v4;
}
