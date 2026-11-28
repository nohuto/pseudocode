/*
 * XREFs of ?_WriteClassesOfCategories@@YAJKPEBU_GUID@@K0H@Z @ 0x18003FAF0
 * Callers:
 *     SHWriteClassesOfCategories @ 0x18003F710 (SHWriteClassesOfCategories.c)
 *     ?InternalResumeRT@CComCatCacheTask@@MEAAJXZ @ 0x18003FAA0 (-InternalResumeRT@CComCatCacheTask@@MEAAJXZ.c)
 * Callees:
 *     ?_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z @ 0x18000B6D0 (-_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z.c)
 *     SHDoesComCatCacheExist @ 0x18000BEF0 (SHDoesComCatCacheExist.c)
 */

__int64 __fastcall _WriteClassesOfCategories(
        unsigned int a1,
        const struct _GUID *a2,
        unsigned int a3,
        const struct _GUID *a4,
        int a5)
{
  unsigned int v5; // ebx
  __int64 v6; // r14
  __int64 v9; // rbp
  int v10; // eax
  __int64 v12; // rdi
  int v13; // eax

  v5 = 0;
  v6 = a3;
  if ( a1 )
  {
    v9 = a1;
    do
    {
      if ( a5 || (unsigned int)SHDoesComCatCacheExist(a2, 1, a3) )
      {
        v10 = _WriteClassesOfCategory(a2, 1u);
        if ( v10 < 0 )
          v5 = v10;
      }
      ++a2;
      --v9;
    }
    while ( v9 );
  }
  if ( (_DWORD)v6 )
  {
    v12 = v6;
    do
    {
      if ( a5 || (unsigned int)SHDoesComCatCacheExist(a4, 0, a3) )
      {
        v13 = _WriteClassesOfCategory(a4, 0);
        if ( v13 < 0 )
          v5 = v13;
      }
      ++a4;
      --v12;
    }
    while ( v12 );
  }
  return v5;
}
