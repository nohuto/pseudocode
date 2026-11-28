/*
 * XREFs of ??0CStatusBarPropertyStore@@AEAA@PEAUIShellItem2@@PEAUIShellItemArray@@I1IAEBU_tagpropertykey@@@Z @ 0x18011CC7C
 * Callers:
 *     ?CreateStatusBarPropertyStore@@YAJPEAUIShellItem2@@PEAUIShellItemArray@@I1IAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x1800415F8 (-CreateStatusBarPropertyStore@@YAJPEAUIShellItem2@@PEAUIShellItemArray@@I1IAEBU_tagpropertykey@@.c)
 * Callees:
 *     ??0?$CComQIPtr@UIObjectArray@@$1?_GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9@@3U__s_GUID@@B@ATL@@QEAA@PEAUIObjectArray@@@Z @ 0x18013E144 (--0-$CComQIPtr@UIObjectArray@@$1-_GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9@@3U__s_GUID@@B@ATL@@.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

CStatusBarPropertyStore *__fastcall CStatusBarPropertyStore::CStatusBarPropertyStore(
        CStatusBarPropertyStore *this,
        struct IShellItem2 *a2,
        struct IShellItemArray *a3,
        int a4,
        struct IShellItemArray *a5,
        unsigned int a6,
        const struct _tagpropertykey *a7)
{
  *((_DWORD *)this + 2) = 0;
  *(_QWORD *)this = &CStatusBarPropertyStore::`vftable';
  *((_QWORD *)this + 2) = a2;
  if ( a2 )
    ((void (__fastcall *)(struct IShellItem2 *))a2->lpVtbl->AddRef)(a2);
  *((_QWORD *)this + 3) = 0LL;
  ATL::CComQIPtr<IObjectArray,&__s_GUID const _GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9>::CComQIPtr<IObjectArray,&__s_GUID const _GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9>((char *)this + 32);
  *((_DWORD *)this + 10) = a4;
  ATL::CComQIPtr<IObjectArray,&__s_GUID const _GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9>::CComQIPtr<IObjectArray,&__s_GUID const _GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9>((char *)this + 48);
  *((_DWORD *)this + 14) = a6;
  *((struct _tagpropertykey *)this + 3) = *a7;
  return this;
}
