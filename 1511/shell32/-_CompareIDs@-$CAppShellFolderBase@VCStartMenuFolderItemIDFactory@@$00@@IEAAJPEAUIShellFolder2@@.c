/*
 * XREFs of ?_CompareIDs@?$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z @ 0x1805A58C4
 * Callers:
 *     ?CompareIDs@CStartMenuFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1805A47F0 (-CompareIDs@CStartMenuFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 * Callees:
 *     CompareIDsImpl @ 0x18000648C (CompareIDsImpl.c)
 *     memcmp_0 @ 0x1801752FA (memcmp_0.c)
 *     ?_CompareIDsCanonical@?$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEFBU_ITEMID_CHILD@@0@Z @ 0x1805A5970 (-_CompareIDsCanonical@-$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEFBU_ITEM.c)
 */

__int64 __fastcall CAppShellFolderBase<CStartMenuFolderItemIDFactory,1>::_CompareIDs(
        __int64 a1,
        CControlPanelCategoryFolder *a2,
        __int64 a3,
        unsigned __int16 *a4,
        unsigned __int16 *Buf2)
{
  __int64 result; // rax
  unsigned __int16 v7; // bx
  int v8; // ecx

  if ( (a3 & 0x80000000) != 0 )
  {
    result = CAppShellFolderBase<CStartMenuFolderItemIDFactory,1>::_CompareIDsCanonical(a1, a4, Buf2);
    HIBYTE(v7) = 0;
    if ( !(_DWORD)result )
    {
      v8 = *a4 - *Buf2;
      if ( !v8 )
        v8 = memcmp_0(a4, Buf2, *a4);
      if ( v8 >= 0 )
        LOBYTE(v7) = v8 > 0;
      else
        return (unsigned __int16)-1;
      return v7;
    }
  }
  else if ( (a3 & 0x10000000) != 0 || !(_WORD)a3 )
  {
    return CAppShellFolderBase<CStartMenuFolderItemIDFactory,1>::_CompareIDsCanonical(a1, a4, Buf2);
  }
  else
  {
    return CompareIDsImpl(a2, a3, (const struct _ITEMIDLIST_RELATIVE *)a4, (struct _ITEMID_CHILD *)Buf2);
  }
  return result;
}
