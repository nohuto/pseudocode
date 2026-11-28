/*
 * XREFs of ?GetAssocTable@CFileAssocList@@UEAAPEBIPEAK@Z @ 0x1801A3E60
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsLink@CFileAssocList@@AEAAHXZ @ 0x1801A6C8C (-_IsLink@CFileAssocList@@AEAAHXZ.c)
 */

const unsigned int *__fastcall CFileAssocList::GetAssocTable(CFileAssocList *this, unsigned int *a2)
{
  const unsigned int *result; // rax
  int v5; // edx

  if ( (*((_BYTE *)this + 96) & 1) != 0 )
  {
    result = (const unsigned int *)&unk_1805708D0;
    *a2 = 5;
  }
  else if ( (unsigned int)CFileAssocList::_IsLink(this) )
  {
    v5 = *((_DWORD *)this + 24) & 4;
    result = (const unsigned int *)&unk_1805708B8;
    *a2 = 6 - (v5 != 0);
    if ( !v5 )
      return (const unsigned int *)&unk_1805708E8;
  }
  else
  {
    result = (const unsigned int *)&unk_180570900;
    *a2 = 13;
  }
  return result;
}
