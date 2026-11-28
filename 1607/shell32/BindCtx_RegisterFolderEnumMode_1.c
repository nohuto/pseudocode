/*
 * XREFs of BindCtx_RegisterFolderEnumMode_1 @ 0x1804397D8
 * Callers:
 *     ?_InitFolder@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIUnknown@@@Z @ 0x18019E350 (-_InitFolder@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIUnknown@@@Z.c)
 *     ?_CombineWithFolderIDList@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180257FA8 (-_CombineWithFolderIDList@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMIDLIST_ABSOLUTE.c)
 * Callees:
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x18005B920 (-Release@CDummyUnknown@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     BindCtx_RegisterObjectParam_8 @ 0x180439898 (BindCtx_RegisterObjectParam_8.c)
 */

__int64 __fastcall BindCtx_RegisterFolderEnumMode_1(__int64 a1, int a2, _QWORD *a3)
{
  char *v6; // rax
  CDummyUnknown *v7; // rbx
  unsigned int v8; // edi

  *a3 = 0LL;
  v6 = (char *)operator new((DirectUI *)0x40, (const struct std::nothrow_t *)&TLV::nothrow);
  v7 = (CDummyUnknown *)v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 4) = 0LL;
    *(_QWORD *)v6 = &CDummyUnknown::`vftable'{for `IOleWindow'};
    *((_QWORD *)v6 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
    *((_QWORD *)v6 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
    *((_DWORD *)v6 + 6) = 1;
    *((_DWORD *)v6 + 14) = a2;
    *(GUID *)(v6 + 40) = GUID_NULL;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v8 = BindCtx_RegisterObjectParam_8(a1, L"Folder Enum Mode", v7, a3);
    CDummyUnknown::Release(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
