/*
 * XREFs of ?s_CreateInstance@CIncludeInLibrary@@SAJPEAUIShellItem@@PEBUtagRECT@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18045B24C
 * Callers:
 *     ?_OnIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180227170 (-_OnIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CIncludeInLibrary@@AEAA@PEAUIShellItem@@PEBUtagRECT@@PEAUIUnknown@@@Z @ 0x180458FAC (--0CIncludeInLibrary@@AEAA@PEAUIShellItem@@PEBUtagRECT@@PEAUIUnknown@@@Z.c)
 *     ?Release@CIncludeInLibrary@@UEAAKXZ @ 0x180459F60 (-Release@CIncludeInLibrary@@UEAAKXZ.c)
 */

__int64 __fastcall CIncludeInLibrary::s_CreateInstance(
        struct IShellItem *a1,
        const struct tagRECT *a2,
        struct IUnknown *a3,
        const struct _GUID *a4,
        void **ppv)
{
  CIncludeInLibrary *v8; // rax
  CIncludeInLibrary *v9; // rdi
  unsigned int v10; // ebx

  *ppv = 0LL;
  v8 = (CIncludeInLibrary *)DirectUI::HAllocAndZero((DirectUI *)0x68);
  if ( v8 )
    v9 = CIncludeInLibrary::CIncludeInLibrary(v8, a1, a2, a3);
  else
    v9 = 0LL;
  v10 = v9 == 0LL ? 0x8007000E : 0;
  if ( v9 )
  {
    v10 = QISearch(v9, &`CIncludeInLibrary::QueryInterface'::`2'::qit, &GUID_b4db1657_70d7_485e_8e3e_6fcb5a5c1802, ppv);
    CIncludeInLibrary::Release(v9);
  }
  return v10;
}
