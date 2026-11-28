/*
 * XREFs of CLibraryPropHandler_CreateInstance @ 0x1804E03E0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CLibraryPropHandler@@QEAA@XZ @ 0x1804DB770 (--0CLibraryPropHandler@@QEAA@XZ.c)
 *     ?QueryInterface@CLibraryPropHandler@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804DC7C0 (-QueryInterface@CLibraryPropHandler@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CManageLibraryLocationBase@@UEAAKXZ @ 0x1804DC9D0 (-Release@CManageLibraryLocationBase@@UEAAKXZ.c)
 */

__int64 __fastcall CLibraryPropHandler_CreateInstance(__int64 a1, IID *a2, void **a3)
{
  unsigned int Interface; // edi
  CLibraryPropHandler *v6; // rax
  CLibraryPropHandler *v7; // rbx

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CLibraryPropHandler *)operator new((DirectUI *)0x3F0, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v6 )
    v7 = CLibraryPropHandler::CLibraryPropHandler(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    Interface = CLibraryPropHandler::QueryInterface(v7, a2, a3);
    CManageLibraryLocationBase::Release(v7);
  }
  return Interface;
}
