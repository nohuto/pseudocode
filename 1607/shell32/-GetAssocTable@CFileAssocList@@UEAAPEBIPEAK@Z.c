/*
 * XREFs of ?GetAssocTable@CFileAssocList@@UEAAPEBIPEAK@Z @ 0x1800D5C80
 * Callers:
 *     ?_EnsurePopulatedAndOrdered@CAssocListBase@@AEAAJXZ @ 0x1800D54D4 (-_EnsurePopulatedAndOrdered@CAssocListBase@@AEAAJXZ.c)
 * Callees:
 *     ?_IsLink@CFileAssocList@@AEAAHXZ @ 0x1800D5BD0 (-_IsLink@CFileAssocList@@AEAAHXZ.c)
 */

const unsigned int *__fastcall CFileAssocList::GetAssocTable(
        CFileAssocList *this,
        unsigned int *a2,
        const struct _GUID *a3)
{
  const unsigned int *result; // rax

  if ( (*((_BYTE *)this + 96) & 1) != 0 )
  {
    result = (const unsigned int *)&unk_1805F4600;
    *a2 = 5;
  }
  else if ( (unsigned int)CFileAssocList::_IsLink(this, (__int64)a2, a3) )
  {
    if ( (*((_BYTE *)this + 96) & 4) != 0 )
    {
      result = (const unsigned int *)&unk_1806094F0;
      *a2 = 5;
    }
    else
    {
      result = (const unsigned int *)&unk_180609508;
      *a2 = 6;
    }
  }
  else
  {
    result = (const unsigned int *)&unk_1805F33E0;
    *a2 = 13;
  }
  return result;
}
