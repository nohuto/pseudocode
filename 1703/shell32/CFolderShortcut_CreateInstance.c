/*
 * XREFs of CFolderShortcut_CreateInstance @ 0x1803560E0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?QueryInterface@CFolderShortcut@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180192700 (-QueryInterface@CFolderShortcut@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CFolderShortcut@@QEAA@XZ @ 0x180352E78 (--0CFolderShortcut@@QEAA@XZ.c)
 *     ?Release@CFolderShortcut@@UEAAKXZ @ 0x180354BF0 (-Release@CFolderShortcut@@UEAAKXZ.c)
 */

__int64 __fastcall CFolderShortcut_CreateInstance(__int64 a1, IID *a2, void **a3)
{
  unsigned int Interface; // edi
  CFolderShortcut *v6; // rax
  CFolderShortcut *v7; // rbx

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CFolderShortcut *)operator new((DirectUI *)0x2F8, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v6 )
    v7 = CFolderShortcut::CFolderShortcut(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    Interface = CFolderShortcut::QueryInterface(v7, a2, a3);
    CFolderShortcut::Release(v7);
  }
  return Interface;
}
