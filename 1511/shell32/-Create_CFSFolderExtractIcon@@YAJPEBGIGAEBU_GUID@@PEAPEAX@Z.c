/*
 * XREFs of ?Create_CFSFolderExtractIcon@@YAJPEBGIGAEBU_GUID@@PEAPEAX@Z @ 0x18041EE70
 * Callers:
 *     ?_CreatePerInstanceDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@KAEBU_GUID@@PEAPEAX@Z @ 0x1804252CC (-_CreatePerInstanceDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@K.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CExtractIconBase@@UEAAKXZ @ 0x1800C8FD0 (-Release@CExtractIconBase@@UEAAKXZ.c)
 *     ?InitFXI@CFSFolderExtractIcon@@QEAAJPEBGIG@Z @ 0x180421998 (-InitFXI@CFSFolderExtractIcon@@QEAAJPEBGIG@Z.c)
 *     ?QueryInterface@CFSFolderExtractIcon@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180422D60 (-QueryInterface@CFSFolderExtractIcon@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall Create_CFSFolderExtractIcon(
        const unsigned __int16 *a1,
        unsigned int a2,
        unsigned __int16 a3,
        struct _GUID *a4,
        void **ppv)
{
  int inited; // edi
  CFSFolderExtractIcon *v10; // rax
  CFSFolderExtractIcon *v11; // rbx

  inited = -2147024882;
  v10 = (CFSFolderExtractIcon *)DirectUI::HAllocAndZero((DirectUI *)0x38);
  v11 = v10;
  if ( v10 )
  {
    *((_QWORD *)v10 + 5) = 0LL;
    *((_DWORD *)v10 + 4) = 1;
    *(_QWORD *)v10 = &CFSFolderExtractIcon::`vftable'{for `IExtractIconA'};
    *((_QWORD *)v10 + 1) = &CFSFolderExtractIcon::`vftable'{for `IExtractIconW'};
    *((_QWORD *)v10 + 3) = &CFSFolderExtractIcon::`vftable';
  }
  else
  {
    v11 = 0LL;
  }
  if ( v11 )
  {
    inited = CFSFolderExtractIcon::InitFXI(v11, a1, a2, a3);
    if ( inited >= 0 )
      inited = CFSFolderExtractIcon::QueryInterface(v11, a4, ppv);
    CExtractIconBase::Release(v11);
  }
  return (unsigned int)inited;
}
