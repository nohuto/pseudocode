/*
 * XREFs of ?CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@AEBU_GUID@@PEAPEAX@Z @ 0x180030AB4
 * Callers:
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x1800319F0 (-_Initialize@CExtensionList@@AEAAJPEBG0@Z.c)
 * Callees:
 *     ??0CExtensionListItem@@QEAA@XZ @ 0x180030DF4 (--0CExtensionListItem@@QEAA@XZ.c)
 *     ?_Initialize@CExtensionListItem@@AEAAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@@Z @ 0x180030ED0 (-_Initialize@CExtensionListItem@@AEAAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtens.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExtensionListItem::CreateInstance(
        struct Windows::Foundation::IExtensionRegistration *a1,
        struct IExtensionStateManager *a2,
        const struct _GUID *a3,
        void **a4)
{
  CExtensionListItem *v7; // rbx
  CExtensionListItem *v8; // rax
  CExtensionListItem *v9; // rax
  int v10; // edi

  *a4 = 0LL;
  v7 = 0LL;
  v8 = (CExtensionListItem *)operator new(0x250uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 && (v9 = CExtensionListItem::CExtensionListItem(v8), (v7 = v9) != 0LL) )
  {
    v10 = CExtensionListItem::_Initialize(v9, a1, a2);
    if ( v10 >= 0 )
      v10 = (**(__int64 (__fastcall ***)(CExtensionListItem *, GUID *, void **))v7)(
              v7,
              &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4,
              a4);
  }
  else
  {
    v10 = -2147024882;
  }
  if ( v7 )
    (*(void (__fastcall **)(CExtensionListItem *))(*(_QWORD *)v7 + 16LL))(v7);
  return (unsigned int)v10;
}
