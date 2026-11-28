/*
 * XREFs of ?MoveNext@CAssocListEnum@CAssocList@@UEAAJXZ @ 0x18001B910
 * Callers:
 *     ?_GetAssocElementsAndKeys@CDefFolderMenu@@AEAAXXZ @ 0x1800F5E84 (-_GetAssocElementsAndKeys@CDefFolderMenu@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocList::CAssocListEnum::MoveNext(CAssocList::CAssocListEnum *this)
{
  __int64 v1; // rax

  v1 = *((_QWORD *)this + 3);
  return ++*((_QWORD *)this + 2) >= *(_QWORD *)(v1 + 32) ? 0x80028CA1 : 0;
}
