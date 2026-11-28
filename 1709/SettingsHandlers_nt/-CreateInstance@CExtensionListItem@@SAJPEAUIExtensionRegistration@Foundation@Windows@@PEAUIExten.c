/*
 * XREFs of ?CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@AEBU_GUID@@PEAPEAX@Z @ 0x1801E8D24
 * Callers:
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x1801EEAC0 (-_Initialize@CExtensionList@@AEAAJPEBG0@Z.c)
 * Callees:
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??0CExtensionListItem@@QEAA@XZ @ 0x1801E7A64 (--0CExtensionListItem@@QEAA@XZ.c)
 *     ?_Initialize@CExtensionListItem@@AEAAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@@Z @ 0x1801EEF84 (-_Initialize@CExtensionListItem@@AEAAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtens.c)
 */

__int64 __fastcall CExtensionListItem::CreateInstance(
        struct Windows::Foundation::IExtensionRegistration *a1,
        struct IExtensionStateManager *a2,
        const struct _GUID *a3,
        void **a4)
{
  CExtensionListItem *v7; // rbx
  CExtensionListItem *v8; // rax
  CExtensionListItem *v9; // rdi
  struct IPropertyStore *v10; // rdx
  int v11; // eax
  int v12; // edi

  *a4 = 0LL;
  v7 = 0LL;
  v8 = (CExtensionListItem *)operator new(0x250uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 && (memset_0(v8, 0, 0x250uLL), (v7 = CExtensionListItem::CExtensionListItem(v9, v10)) != 0LL) )
    v11 = 0;
  else
    v11 = -1;
  if ( v11 == -1 )
  {
    v12 = -2147024882;
  }
  else
  {
    v12 = CExtensionListItem::_Initialize(v7, a1, a2);
    if ( v12 >= 0 )
      v12 = (**(__int64 (__fastcall ***)(CExtensionListItem *, GUID *, void **))v7)(
              v7,
              &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4,
              a4);
  }
  if ( v7 )
    (*(void (__fastcall **)(CExtensionListItem *))(*(_QWORD *)v7 + 16LL))(v7);
  return (unsigned int)v12;
}
