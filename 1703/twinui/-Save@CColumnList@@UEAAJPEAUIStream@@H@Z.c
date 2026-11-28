/*
 * XREFs of ?Save@CColumnList@@UEAAJPEAUIStream@@H@Z @ 0x1804AA3D0
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x1800CC950 (DSA_GetItemPtr.c)
 */

HRESULT __fastcall CColumnList::Save(CColumnList *this, IStream *pstm, int __formal)
{
  unsigned __int64 v3; // rax
  ULONG v6; // ebx
  HRESULT result; // eax
  const void *ItemPtr; // rax
  int pv; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(_QWORD *)&this->_cRef;
  if ( v3 )
    v3 = *(unsigned int *)v3;
  pv = v3;
  v6 = 24 * v3;
  if ( 24 * v3 > 0xFFFFFFFF )
    return -2147024362;
  result = IStream_Write(pstm, &pv, 4u);
  if ( result >= 0 )
  {
    if ( pv )
    {
      ItemPtr = g_pfn_DSA_GetItemPtr(*(_DSA **)&this->_cRef, 0);
      return IStream_Write(pstm, ItemPtr, v6);
    }
  }
  return result;
}
