/*
 * XREFs of ?CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@AEBU_GUID@@PEAPEAX@Z @ 0x18022BAD4
 * Callers:
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x180231D38 (-_Initialize@CExtensionList@@AEAAJPEBG0@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CExtensionListItem@@QEAA@XZ @ 0x18022A688 (--0CExtensionListItem@@QEAA@XZ.c)
 *     ?_Initialize@CExtensionListItem@@AEAAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@@Z @ 0x1802321FC (-_Initialize@CExtensionListItem@@AEAAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtens.c)
 */

__int64 __fastcall CExtensionListItem::CreateInstance(
        struct Windows::Foundation::IExtensionRegistration *a1,
        struct IExtensionStateManager *a2,
        const struct _GUID *a3,
        void **a4)
{
  CExtensionListItem *v7; // rbx
  CExtensionListItem *v8; // rax
  struct IPropertyStore *v9; // rdx
  int v10; // eax
  int v11; // edi

  *a4 = 0LL;
  v7 = 0LL;
  v8 = (CExtensionListItem *)operator new(0x250uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 && (v7 = CExtensionListItem::CExtensionListItem(v8, v9)) != 0LL )
    v10 = 0;
  else
    v10 = -1;
  if ( v10 == -1 )
  {
    v11 = -2147024882;
  }
  else
  {
    v11 = CExtensionListItem::_Initialize(v7, a1, a2);
    if ( v11 >= 0 )
      v11 = (**(__int64 (__fastcall ***)(CExtensionListItem *, GUID *, void **))v7)(
              v7,
              &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4,
              a4);
  }
  if ( v7 )
    (*(void (__fastcall **)(CExtensionListItem *))(*(_QWORD *)v7 + 16LL))(v7);
  return (unsigned int)v11;
}
