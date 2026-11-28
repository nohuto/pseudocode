/*
 * XREFs of ?_CreateFolder@CLayoutFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18033EB6C
 * Callers:
 *     ?BindToObject@CLayoutFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18033CB10 (-BindToObject@CLayoutFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     ??0CLayoutFolder@@QEAA@XZ @ 0x1800926AC (--0CLayoutFolder@@QEAA@XZ.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800E103C (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?Release@CLayoutFolder@@UEAAKXZ @ 0x18033E230 (-Release@CLayoutFolder@@UEAAKXZ.c)
 *     ?_EnsureChildren@CLayoutFolder@@AEAAJXZ @ 0x18033ECF8 (-_EnsureChildren@CLayoutFolder@@AEAAJXZ.c)
 *     ?_InitializeFromFolderAndDOM@CLayoutFolder@@AEAAJPEAV1@PEAUIXMLDOMElement@@@Z @ 0x18033FB50 (-_InitializeFromFolderAndDOM@CLayoutFolder@@AEAAJPEAV1@PEAUIXMLDOMElement@@@Z.c)
 *     ?_IsValid@?$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18033FC48 (-_IsValid@-$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@.c)
 */

__int64 __fastcall CLayoutFolder::_CreateFolder(CLayoutFolder *this, const ITEMIDLIST *a2, IID *riid, void **ppv)
{
  int v8; // ebx
  CLayoutFolder *v9; // rax
  struct _ITEMIDLIST_ABSOLUTE **v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // r8
  _DWORD *IsValid; // rax
  struct IXMLDOMElement *v14; // r8
  struct IXMLDOMElement **Ptr; // rax

  v8 = CLayoutFolder::_EnsureChildren(this);
  if ( v8 >= 0 )
  {
    v9 = (CLayoutFolder *)DirectUI::HAllocAndZero((DirectUI *)0xB38);
    if ( v9 )
      v10 = (struct _ITEMIDLIST_ABSOLUTE **)CLayoutFolder::CLayoutFolder(v9);
    else
      v10 = 0LL;
    if ( !v10 )
      return (unsigned int)-2147024882;
    v8 = SHILCombine(*((const ITEMIDLIST **)this + 13), a2, v10 + 13);
    if ( v8 >= 0 )
    {
      IsValid = (_DWORD *)CItemIDFactory<NSITEM,3203132928>::_IsValid(a2, v11, v12);
      if ( IsValid )
        IsValid = (_DWORD *)((char *)IsValid + 14);
      if ( IsValid )
      {
        if ( *IsValid == -2 )
        {
          v14 = 0LL;
          goto LABEL_15;
        }
        Ptr = (struct IXMLDOMElement **)g_pfn_DPA_GetPtr(*((HDPA *)this + 12), (unsigned int)*IsValid);
        if ( Ptr )
        {
          v14 = *Ptr;
LABEL_15:
          v8 = CLayoutFolder::_InitializeFromFolderAndDOM((CLayoutFolder *)v10, this, v14);
          if ( v8 >= 0 )
            v8 = QISearch(v10, &stru_1805B0610, riid, ppv);
          goto LABEL_18;
        }
      }
      v8 = -2147024809;
    }
LABEL_18:
    CLayoutFolder::Release((CLayoutFolder *)v10);
  }
  return (unsigned int)v8;
}
