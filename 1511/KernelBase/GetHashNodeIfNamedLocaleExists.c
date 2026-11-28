/*
 * XREFs of GetHashNodeIfNamedLocaleExists @ 0x180063174
 * Callers:
 *     ResolveLocaleHashNode @ 0x18001867C (ResolveLocaleHashNode.c)
 * Callees:
 *     FindNamedLocaleHashNode @ 0x18001951C (FindNamedLocaleHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x1800290B4 (MakeNamedLocaleHashNode.c)
 */

__int64 __fastcall GetHashNodeIfNamedLocaleExists(STRSAFE_LPCWSTR pszSrc, int a2)
{
  __int64 result; // rax
  __int64 NamedLocaleHashNode; // rbx

  result = FindNamedLocaleHashNode();
  if ( !result )
  {
    if ( !a2 && (RtlAcquireSRWLockExclusive(&gTblPtrsLock), (NamedLocaleHashNode = FindNamedLocaleHashNode()) != 0)
      || (NamedLocaleHashNode = MakeNamedLocaleHashNode(pszSrc, 1), !a2) )
    {
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    }
    return NamedLocaleHashNode;
  }
  return result;
}
