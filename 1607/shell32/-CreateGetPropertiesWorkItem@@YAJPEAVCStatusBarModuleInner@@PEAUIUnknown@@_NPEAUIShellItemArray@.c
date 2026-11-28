/*
 * XREFs of ?CreateGetPropertiesWorkItem@@YAJPEAVCStatusBarModuleInner@@PEAUIUnknown@@_NPEAUIShellItemArray@@I3IAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180124154
 * Callers:
 *     ?_StartGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAJ_N@Z @ 0x18011A0DC (-_StartGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAJ_N@Z.c)
 * Callees:
 *     ?_Initialize@CGetPropertiesWorkItem@@AEAAJPEAUIUnknown@@PEAUIShellItemArray@@1@Z @ 0x18011C0B0 (-_Initialize@CGetPropertiesWorkItem@@AEAAJPEAUIUnknown@@PEAUIShellItemArray@@1@Z.c)
 *     ??0CGetPropertiesWorkItem@@AEAA@PEAVCStatusBarModuleInner@@IIAEBU_tagpropertykey@@_N@Z @ 0x18011C560 (--0CGetPropertiesWorkItem@@AEAA@PEAVCStatusBarModuleInner@@IIAEBU_tagpropertykey@@_N@Z.c)
 *     ?Release@CFrameWorkItem@@UEAAKXZ @ 0x18011C5F0 (-Release@CFrameWorkItem@@UEAAKXZ.c)
 *     ?QueryInterface@CFrameWorkItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011C6B0 (-QueryInterface@CFrameWorkItem@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CreateGetPropertiesWorkItem(
        struct CStatusBarModuleInner *a1,
        struct IUnknown *a2,
        bool a3,
        struct IShellItemArray *a4,
        unsigned int a5,
        struct IShellItemArray *a6,
        unsigned int a7,
        const struct _tagpropertykey *a8,
        const struct _GUID *a9,
        void **a10)
{
  CGetPropertiesWorkItem *v14; // rax
  LPITEMIDLIST *v15; // rbx
  int v16; // edi
  HRESULT (__fastcall *v17)(CFrameWorkItem *, const struct _GUID *, void **); // rax
  HRESULT Interface; // eax
  __int64 (__fastcall *v19)(CFrameWorkItem *); // rax

  *a10 = 0LL;
  v14 = (CGetPropertiesWorkItem *)operator new(0x90uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v14 )
    v15 = (LPITEMIDLIST *)CGetPropertiesWorkItem::CGetPropertiesWorkItem(v14, a1, a5, a7, &PKEY_PropList_StatusBar, a3);
  else
    v15 = 0LL;
  if ( v15 )
  {
    v16 = CGetPropertiesWorkItem::_Initialize(v15, a2, a4, a6);
    if ( v16 >= 0 )
    {
      v17 = *(HRESULT (__fastcall **)(CFrameWorkItem *, const struct _GUID *, void **))&(*v15)->mkid.cb;
      if ( v17 == CFrameWorkItem::QueryInterface )
        Interface = CFrameWorkItem::QueryInterface(
                      (CFrameWorkItem *)v15,
                      &GUID_7c32fa17_30a4_42d5_b7da_ffe8fcfcce45,
                      a10);
      else
        Interface = v17((CFrameWorkItem *)v15, &GUID_7c32fa17_30a4_42d5_b7da_ffe8fcfcce45, a10);
      v16 = Interface;
    }
    v19 = *(__int64 (__fastcall **)(CFrameWorkItem *))((char *)&(*v15)[5].mkid.cb + 1);
    if ( v19 == CFrameWorkItem::Release )
      CFrameWorkItem::Release((CFrameWorkItem *)v15);
    else
      v19((CFrameWorkItem *)v15);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v16;
}
