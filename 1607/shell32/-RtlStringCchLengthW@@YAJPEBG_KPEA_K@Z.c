/*
 * XREFs of ?RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x18052BBD0
 * Callers:
 *     _anonymous_namespace_::Remover::FindFirstFileW @ 0x18052B9C0 (_anonymous_namespace_--Remover--FindFirstFileW.c)
 *     ?AppendNameToDirPath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z @ 0x18052BE08 (-AppendNameToDirPath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z.c)
 *     ?IsRootValidToWalk@DirectoryTreeWalker@Common@@CAJPEBGPEA_KPEA_N22@Z @ 0x18052C1DC (-IsRootValidToWalk@DirectoryTreeWalker@Common@@CAJPEBGPEA_KPEA_N22@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlStringCchLengthW(const unsigned __int16 *a1, __int64 a2, unsigned __int64 *a3)
{
  __int64 v3; // r9
  __int64 result; // rax

  if ( a1 )
  {
    v3 = 0x8000LL;
    do
    {
      if ( !*a1 )
        break;
      ++a1;
      --v3;
    }
    while ( v3 );
    result = 0LL;
    if ( !v3 )
      result = 3221225485LL;
    if ( a3 )
    {
      if ( (int)result < 0 )
        *a3 = 0LL;
      else
        *a3 = 0x8000 - v3;
    }
  }
  else
  {
    result = 3221225485LL;
  }
  if ( (int)result < 0 )
  {
    if ( a3 )
      *a3 = 0LL;
  }
  return result;
}
