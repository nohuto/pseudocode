/*
 * XREFs of ?s_CompareArrays@CFileSource@@CA_NPEAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@0@Z @ 0x1804C1228
 * Callers:
 *     ?IsEqual@CFileSource@@QEAA_NPEAV1@@Z @ 0x1804C0634 (-IsEqual@CFileSource@@QEAA_NPEAV1@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800A97B0 (DPA_GetPtr.c)
 *     ?s_CompareItems@CFileSource@@CA_NPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1804C12C0 (-s_CompareItems@CFileSource@@CA_NPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 */

bool __fastcall CFileSource::s_CompareArrays(HDPA *a1, HDPA *a2)
{
  bool i; // cl
  unsigned int v5; // esi
  HDPA v6; // rax
  unsigned int v7; // ebp
  const struct _ITEMIDLIST_ABSOLUTE *Ptr; // rdi
  const struct _ITEMIDLIST_ABSOLUTE *v9; // rax

  i = a1 == a2;
  if ( a1 != a2 )
  {
    if ( *a1 )
      v5 = *(_DWORD *)*a1;
    else
      v5 = 0;
    v6 = *a2;
    if ( *a2 )
      LODWORD(v6) = *(_DWORD *)v6;
    v7 = 0;
    for ( i = v5 == (_DWORD)v6; i; i = CFileSource::s_CompareItems(v9, Ptr) )
    {
      if ( v7 >= v5 )
        break;
      Ptr = (const struct _ITEMIDLIST_ABSOLUTE *)DPA_GetPtr(*a2, v7);
      v9 = (const struct _ITEMIDLIST_ABSOLUTE *)DPA_GetPtr(*a1, v7++);
    }
  }
  return i;
}
