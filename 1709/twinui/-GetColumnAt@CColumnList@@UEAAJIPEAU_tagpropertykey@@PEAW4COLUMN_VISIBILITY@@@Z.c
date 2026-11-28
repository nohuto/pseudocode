/*
 * XREFs of ?GetColumnAt@CColumnList@@UEAAJIPEAU_tagpropertykey@@PEAW4COLUMN_VISIBILITY@@@Z @ 0x180472D10
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x1800B6770 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CColumnList::GetColumnAt(
        CColumnList *this,
        int iIndex,
        _tagpropertykey *pkey,
        COLUMN_VISIBILITY *pcv)
{
  _DSA *m_hdsa; // rcx
  unsigned int v7; // ebx
  _GUID *ItemPtr; // rax

  *pkey = PKEY_Null;
  *pcv = CV_INVALID;
  m_hdsa = this->_dsaColInfo.m_hdsa;
  v7 = m_hdsa == 0LL ? 0x80070057 : 0;
  if ( m_hdsa )
  {
    ItemPtr = (_GUID *)g_pfn_DSA_GetItemPtr(m_hdsa, iIndex);
    pkey->fmtid = *ItemPtr;
    pkey->pid = ItemPtr[1].Data1;
    *pcv = *(COLUMN_VISIBILITY *)&ItemPtr[1].Data2;
  }
  return v7;
}
