/*
 * XREFs of CreateTransientParentChain @ 0x1800A9834
 * Callers:
 *     CreateTransientSpecificChain @ 0x1800A9880 (CreateTransientSpecificChain.c)
 * Callees:
 *     MakeNamedLocaleHashNode @ 0x180027574 (MakeNamedLocaleHashNode.c)
 *     FindNamedLocaleHashNode @ 0x18003DD50 (FindNamedLocaleHashNode.c)
 */

__int64 __fastcall CreateTransientParentChain(unsigned __int16 *pszSrc)
{
  __int64 result; // rax

  do
  {
    result = FindNamedLocaleHashNode(pszSrc);
    if ( !result )
    {
      result = (__int64)MakeNamedLocaleHashNode(pszSrc, 0);
      if ( !result )
        break;
    }
    pszSrc = *(unsigned __int16 **)(result + 16);
    if ( !pszSrc )
      break;
  }
  while ( *pszSrc );
  return result;
}
