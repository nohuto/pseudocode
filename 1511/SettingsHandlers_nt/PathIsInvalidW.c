/*
 * XREFs of PathIsInvalidW @ 0x180209BF8
 * Callers:
 *     ?_PopulateOEMInfo@COemInfo@DataModel@SystemSettings@@AEAAXXZ @ 0x18019E7E4 (-_PopulateOEMInfo@COemInfo@DataModel@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ?PathSectionIsInvalid@@YAHPEBG@Z @ 0x180209AF0 (-PathSectionIsInvalid@@YAHPEBG@Z.c)
 */

__int64 __fastcall PathIsInvalidW(const WCHAR *a1)
{
  const WCHAR *v1; // rbx

  v1 = a1;
  if ( PathIsUNCW(a1) )
    v1 = PathSkipRootW(v1);
  if ( v1 )
  {
    do
    {
      if ( (unsigned int)PathSectionIsInvalid((const unsigned __int16 *)v1) )
        return 1LL;
      while ( *v1 )
      {
        if ( *v1 == 92 )
          goto LABEL_10;
        ++v1;
      }
      while ( *v1 == 92 )
LABEL_10:
        ++v1;
    }
    while ( *v1 );
  }
  return 0LL;
}
