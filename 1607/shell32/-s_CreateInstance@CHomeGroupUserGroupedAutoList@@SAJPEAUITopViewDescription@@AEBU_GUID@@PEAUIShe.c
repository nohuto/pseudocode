/*
 * XREFs of ?s_CreateInstance@CHomeGroupUserGroupedAutoList@@SAJPEAUITopViewDescription@@AEBU_GUID@@PEAUIShellItem@@1PEAPEAX@Z @ 0x18048CB70
 * Callers:
 *     ?_CreateDefaultAutolistDescription@CHomeGroupUserGroupedFolder@@AEAAJPEAPEAUIAutoListDescription@@@Z @ 0x18048C07C (-_CreateDefaultAutolistDescription@CHomeGroupUserGroupedFolder@@AEAAJPEAPEAUIAutoListDescription.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CHomeGroupUserGroupedAutoList@@UEAAKXZ @ 0x18048B9C0 (-Release@CHomeGroupUserGroupedAutoList@@UEAAKXZ.c)
 */

__int64 __fastcall CHomeGroupUserGroupedAutoList::s_CreateInstance(
        IUnknown *punk,
        const struct _GUID *a2,
        IUnknown *a3,
        const struct _GUID *a4,
        void **ppv)
{
  _DWORD *v8; // rax
  LPVOID v9; // rbx
  unsigned int v10; // edi

  *ppv = 0LL;
  v8 = operator new((DirectUI *)0x48, (const struct std::nothrow_t *)&TLV::nothrow);
  v9 = v8;
  if ( v8 )
  {
    v8[6] = 1;
    *(_QWORD *)v8 = &CHomeGroupUserGroupedAutoList::`vftable'{for `IAutoListDescription'};
    *((_QWORD *)v8 + 1) = &CHomeGroupUserGroupedAutoList::`vftable'{for `IObjectWithCachedState'};
    *((_QWORD *)v8 + 2) = &CHomeGroupUserGroupedAutoList::`vftable'{for `ITopViewAwareItem'};
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    *((struct _GUID *)v9 + 3) = *a2;
    IUnknown_Set((IUnknown **)v9 + 5, punk);
    IUnknown_Set((IUnknown **)v9 + 4, a3);
    v10 = QISearch(
            v9,
            &`CHomeGroupUserGroupedAutoList::QueryInterface'::`2'::qit,
            &GUID_607c87f7_0696_4558_a368_de5e59cfe456,
            ppv);
    CHomeGroupUserGroupedAutoList::Release((CHomeGroupUserGroupedAutoList *)v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v10;
}
