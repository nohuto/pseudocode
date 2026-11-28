/*
 * XREFs of ?CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@AEBU_GUID@@PEAPEAX@Z @ 0x1804BB548
 * Callers:
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x1804BE0EC (-_Initialize@CExtensionList@@AEAAJPEBG0@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0CExtensionListItem@@QEAA@XZ @ 0x1804BA6F8 (--0CExtensionListItem@@QEAA@XZ.c)
 *     ?_Initialize@CExtensionListItem@@AEAAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@@Z @ 0x1804BE600 (-_Initialize@CExtensionListItem@@AEAAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtens.c)
 */

__int64 __fastcall CExtensionListItem::CreateInstance(
        Windows::Foundation::IExtensionRegistration *pExtReg,
        IExtensionStateManager *pStateMgr,
        const _GUID *ppv,
        void **a4)
{
  CExtensionListItem *v7; // rbx
  CExtensionListItem *v8; // rax
  CExtensionListItem *v9; // rax
  int v10; // eax
  int v11; // edi

  *a4 = 0LL;
  v7 = 0LL;
  v8 = (CExtensionListItem *)operator new(0x250uLL, &std::nothrow);
  if ( v8 && (CExtensionListItem::CExtensionListItem(v8), (v7 = v9) != 0LL) )
    v10 = 0;
  else
    v10 = -1;
  if ( v10 == -1 )
  {
    v11 = -2147024882;
  }
  else
  {
    v11 = CExtensionListItem::_Initialize(v7, pExtReg, pStateMgr);
    if ( v11 >= 0 )
      v11 = v7->QueryInterface(v7, &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4, a4);
  }
  if ( v7 )
    v7->Release(v7);
  return (unsigned int)v11;
}
