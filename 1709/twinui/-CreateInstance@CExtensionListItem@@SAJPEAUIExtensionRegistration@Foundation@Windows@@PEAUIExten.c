/*
 * XREFs of ?CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@AEBU_GUID@@PEAPEAX@Z @ 0x180484EF0
 * Callers:
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x18048768C (-_Initialize@CExtensionList@@AEAAJPEBG0@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0CExtensionListItem@@QEAA@XZ @ 0x1804841B0 (--0CExtensionListItem@@QEAA@XZ.c)
 *     ?_Initialize@CExtensionListItem@@AEAAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@@Z @ 0x180487BA0 (-_Initialize@CExtensionListItem@@AEAAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtens.c)
 */

__int64 __fastcall CExtensionListItem::CreateInstance(
        Windows::Foundation::IExtensionRegistration *pExtReg,
        IExtensionStateManager *pStateMgr,
        const _GUID *ppv,
        void **a4)
{
  CExtensionListItem *v7; // rbx
  CExtensionListItem *v8; // rax
  CExtensionListItem *v9; // rdi
  CExtensionListItem *v10; // rax
  int v11; // eax
  int v12; // edi

  *a4 = 0LL;
  v7 = 0LL;
  v8 = (CExtensionListItem *)operator new(0x250uLL, &std::nothrow);
  v9 = v8;
  if ( v8
    && (memset_0(v8, 0, sizeof(CExtensionListItem)), CExtensionListItem::CExtensionListItem(v9), (v7 = v10) != 0LL) )
  {
    v11 = 0;
  }
  else
  {
    v11 = -1;
  }
  if ( v11 == -1 )
  {
    v12 = -2147024882;
  }
  else
  {
    v12 = CExtensionListItem::_Initialize(v7, pExtReg, pStateMgr);
    if ( v12 >= 0 )
      v12 = v7->QueryInterface(v7, &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4, a4);
  }
  if ( v7 )
    v7->Release(v7);
  return (unsigned int)v12;
}
