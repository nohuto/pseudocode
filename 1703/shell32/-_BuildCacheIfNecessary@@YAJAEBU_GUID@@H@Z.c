/*
 * XREFs of ?_BuildCacheIfNecessary@@YAJAEBU_GUID@@H@Z @ 0x1802617F8
 * Callers:
 *     SHReadImplementingClassesOfCategory @ 0x18026206C (SHReadImplementingClassesOfCategory.c)
 *     SHReadRequiringClassesOfCategory @ 0x1802620A8 (SHReadRequiringClassesOfCategory.c)
 * Callees:
 *     ?_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z @ 0x180261CD8 (-_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z.c)
 *     SHDoesComCatCacheExist @ 0x180261EE4 (SHDoesComCatCacheExist.c)
 */

__int64 __fastcall _BuildCacheIfNecessary(const struct _GUID *a1, int a2)
{
  unsigned int v4; // ebx

  v4 = 0;
  if ( (unsigned int)SHDoesComCatCacheExist() )
    return (unsigned int)_WriteClassesOfCategory(a1, a2 != 0);
  return v4;
}
