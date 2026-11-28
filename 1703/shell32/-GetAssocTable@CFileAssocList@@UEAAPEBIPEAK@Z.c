/*
 * XREFs of ?GetAssocTable@CFileAssocList@@UEAAPEBIPEAK@Z @ 0x18024A3A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsLink@CFileAssocList@@AEAAHXZ @ 0x18024B970 (-_IsLink@CFileAssocList@@AEAAHXZ.c)
 */

const unsigned int *__fastcall CFileAssocList::GetAssocTable(CFileAssocList *this, unsigned int *a2)
{
  const unsigned int *result; // rax
  int v5; // edx

  if ( (*((_BYTE *)this + 96) & 1) != 0 )
  {
    result = (const unsigned int *)&unk_180579178;
    *a2 = 5;
  }
  else if ( (unsigned int)CFileAssocList::_IsLink(this) )
  {
    v5 = *((_DWORD *)this + 24) & 4;
    result = (const unsigned int *)&unk_1805791A8;
    *a2 = 6 - (v5 != 0);
    if ( !v5 )
      return (const unsigned int *)&unk_180579190;
  }
  else
  {
    result = (const unsigned int *)&unk_1805791C0;
    *a2 = 13;
  }
  return result;
}
