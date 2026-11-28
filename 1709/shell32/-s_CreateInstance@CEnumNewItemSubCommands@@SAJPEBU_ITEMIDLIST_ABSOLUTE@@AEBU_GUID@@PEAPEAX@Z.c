/*
 * XREFs of ?s_CreateInstance@CEnumNewItemSubCommands@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x180439304
 * Callers:
 *     ?EnumSubCommands@CNewItemCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x180432A90 (-EnumSubCommands@CNewItemCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z.c)
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180078108 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CEnumNewItemSubCommands@@UEAAKXZ @ 0x1804348E0 (-Release@CEnumNewItemSubCommands@@UEAAKXZ.c)
 */

__int64 __fastcall CEnumNewItemSubCommands::s_CreateInstance(
        const struct _ITEMIDLIST_ABSOLUTE *Src,
        const struct _GUID *a2,
        void **a3)
{
  struct _ITEMIDLIST_RELATIVE **v5; // rax
  struct _ITEMIDLIST_RELATIVE **v6; // rbx
  HRESULT v7; // edi

  v5 = (struct _ITEMIDLIST_RELATIVE **)operator new((DirectUI *)0x30, (const struct std::nothrow_t *)&TLV::nothrow);
  v6 = v5;
  if ( v5 )
  {
    v5[1] = 0LL;
    *v5 = (struct _ITEMIDLIST_RELATIVE *)&CEnumNewItemSubCommands::`vftable'{for `CObjectWithSite'};
    v5[2] = (struct _ITEMIDLIST_RELATIVE *)&CEnumNewItemSubCommands::`vftable'{for `IEnumExplorerCommand'};
    *((_DWORD *)v5 + 6) = 1;
    v5[4] = 0LL;
    v5[5] = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  v7 = v6 == 0LL ? 0x8007000E : 0;
  if ( v6 )
  {
    v7 = SHILClone(Src, v6 + 5);
    if ( v7 >= 0 )
      v7 = QISearch(
             v6,
             &`CEnumNewItemSubCommands::QueryInterface'::`2'::qit,
             &GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8,
             a3);
    CEnumNewItemSubCommands::Release((CEnumNewItemSubCommands *)v6);
  }
  return (unsigned int)v7;
}
