/*
 * XREFs of GetHashNodeIfNamedLocaleExists @ 0x18003098C
 * Callers:
 *     ResolveLocaleHashNode @ 0x180030730 (ResolveLocaleHashNode.c)
 * Callees:
 *     MakeNamedLocaleHashNode @ 0x18002F320 (MakeNamedLocaleHashNode.c)
 *     FindNamedLocaleHashNode @ 0x1800353D0 (FindNamedLocaleHashNode.c)
 */

unsigned int *__fastcall GetHashNodeIfNamedLocaleExists(unsigned __int16 *pszSrc, int a2)
{
  unsigned int *result; // rax
  unsigned int *NamedLocaleHashNode; // rbx

  result = (unsigned int *)FindNamedLocaleHashNode(pszSrc);
  if ( !result )
  {
    if ( !a2
      && (RtlAcquireSRWLockExclusive(&gTblPtrsLock),
          (NamedLocaleHashNode = (unsigned int *)FindNamedLocaleHashNode(pszSrc)) != 0LL)
      || (NamedLocaleHashNode = MakeNamedLocaleHashNode(pszSrc, 1), !a2) )
    {
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    }
    return NamedLocaleHashNode;
  }
  return result;
}
