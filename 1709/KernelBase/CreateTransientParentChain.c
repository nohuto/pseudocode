/*
 * XREFs of CreateTransientParentChain @ 0x1800BE8A4
 * Callers:
 *     CreateTransientSpecificChain @ 0x1800BE8E8 (CreateTransientSpecificChain.c)
 * Callees:
 *     MakeNamedLocaleHashNode @ 0x18002F320 (MakeNamedLocaleHashNode.c)
 *     FindNamedLocaleHashNode @ 0x1800353D0 (FindNamedLocaleHashNode.c)
 */

__int64 __fastcall CreateTransientParentChain(__int16 *pszSrc)
{
  __int64 result; // rax

  do
  {
    result = FindNamedLocaleHashNode(pszSrc);
    if ( !result )
    {
      result = (__int64)MakeNamedLocaleHashNode((unsigned __int16 *)pszSrc, 0);
      if ( !result )
        break;
    }
    pszSrc = *(__int16 **)(result + 16);
    if ( !pszSrc )
      break;
  }
  while ( *pszSrc );
  return result;
}
