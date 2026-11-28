/*
 * XREFs of CFolderItem_CreateInstance @ 0x180506290
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CFolderItem@@QEAA@XZ @ 0x180504664 (--0CFolderItem@@QEAA@XZ.c)
 *     ?QueryInterface@CFolderItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180505480 (-QueryInterface@CFolderItem@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CFolderItem@@UEAAKXZ @ 0x180505590 (-Release@CFolderItem@@UEAAKXZ.c)
 */

__int64 __fastcall CFolderItem_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  unsigned int Interface; // edi
  CFolderItem *v6; // rax
  CFolderItem *v7; // rbx

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CFolderItem *)operator new((DirectUI *)0x70, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v6 )
    v7 = CFolderItem::CFolderItem(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    Interface = CFolderItem::QueryInterface(v7, a2, a3);
    CFolderItem::Release(v7);
  }
  return Interface;
}
