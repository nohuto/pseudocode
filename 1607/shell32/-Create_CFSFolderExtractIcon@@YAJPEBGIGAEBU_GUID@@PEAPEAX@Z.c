/*
 * XREFs of ?Create_CFSFolderExtractIcon@@YAJPEBGIGAEBU_GUID@@PEAPEAX@Z @ 0x18014F4CC
 * Callers:
 *     ?_CreatePerInstanceDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@KAEBU_GUID@@PEAPEAX@Z @ 0x180173398 (-_CreatePerInstanceDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@K.c)
 * Callees:
 *     ?Release@CExtractIconBase@@UEAAKXZ @ 0x180042C40 (-Release@CExtractIconBase@@UEAAKXZ.c)
 *     ?InitFXI@CFSFolderExtractIcon@@QEAAJPEBGIG@Z @ 0x18014F690 (-InitFXI@CFSFolderExtractIcon@@QEAAJPEBGIG@Z.c)
 *     ?QueryInterface@CFSFolderExtractIcon@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014F860 (-QueryInterface@CFSFolderExtractIcon@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

__int64 __fastcall Create_CFSFolderExtractIcon(
        const unsigned __int16 *a1,
        unsigned int a2,
        unsigned __int16 a3,
        struct _GUID *a4,
        void **ppv)
{
  int inited; // edi
  _DWORD *v10; // rax
  _DWORD *v11; // rbx

  inited = -2147024882;
  v10 = operator new(0x38uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v11 = v10;
  if ( v10 )
  {
    memset_0(v10, 0, 0x38uLL);
    v11[8] = 0;
    v11[9] = 0;
    *((_QWORD *)v11 + 5) = 0LL;
    v11[12] = 0;
    *(_QWORD *)v11 = &CFSFolderExtractIcon::`vftable'{for `IExtractIconA'};
    *((_QWORD *)v11 + 1) = &CFSFolderExtractIcon::`vftable'{for `IExtractIconW'};
    *((_QWORD *)v11 + 3) = &CFSFolderExtractIcon::`vftable';
    v11[4] = 1;
  }
  else
  {
    v11 = 0LL;
  }
  if ( v11 )
  {
    inited = CFSFolderExtractIcon::InitFXI((CFSFolderExtractIcon *)v11, a1, a2, a3);
    if ( inited >= 0 )
      inited = CFSFolderExtractIcon::QueryInterface((CFSFolderExtractIcon *)v11, a4, ppv);
    CExtractIconBase::Release((CExtractIconBase *)v11);
  }
  return (unsigned int)inited;
}
