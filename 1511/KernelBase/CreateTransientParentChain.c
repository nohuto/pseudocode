/*
 * XREFs of CreateTransientParentChain @ 0x1800AA974
 * Callers:
 *     CreateTransientSpecificChain @ 0x1800AA9C0 (CreateTransientSpecificChain.c)
 * Callees:
 *     FindNamedLocaleHashNode @ 0x18001951C (FindNamedLocaleHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x1800290B4 (MakeNamedLocaleHashNode.c)
 */

__int64 __fastcall CreateTransientParentChain(STRSAFE_LPCWSTR pszSrc)
{
  __int64 result; // rax

  do
  {
    result = FindNamedLocaleHashNode();
    if ( !result )
    {
      result = MakeNamedLocaleHashNode(pszSrc, 0);
      if ( !result )
        break;
    }
    pszSrc = *(STRSAFE_LPCWSTR *)(result + 16);
    if ( !pszSrc )
      break;
  }
  while ( *pszSrc );
  return result;
}
