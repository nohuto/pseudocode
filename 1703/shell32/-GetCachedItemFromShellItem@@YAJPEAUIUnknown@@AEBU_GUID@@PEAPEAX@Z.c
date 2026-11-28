/*
 * XREFs of ?GetCachedItemFromShellItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18028FFE8
 * Callers:
 *     ?_CreateChildIdArray@CItemThumbnail@@AEAAJPEAUIShellItemArray@@IPEAV?$CDSA@UCHILDID_AND_ITEM@CItemThumbnail@@@@PEAPEAUIShellFolder@@@Z @ 0x180290C00 (-_CreateChildIdArray@CItemThumbnail@@AEAAJPEAUIShellItemArray@@IPEAV-$CDSA@UCHILDID_AND_ITEM@CIt.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?QueryInterfacePropVariant@@YAJAEBUtagPROPVARIANT@@AEBU_GUID@@PEAPEAX@Z @ 0x18000525C (-QueryInterfacePropVariant@@YAJAEBUtagPROPVARIANT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     SHGetTemporaryPropertyForItem @ 0x1800ADAA0 (SHGetTemporaryPropertyForItem.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetCachedItemFromShellItem(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  HRESULT v4; // ebx
  struct IUnknownVtbl *lpVtbl; // rax
  IShellItem *psi; // [rsp+20h] [rbp-38h] BYREF
  PROPVARIANT ppropvar; // [rsp+28h] [rbp-30h] BYREF

  *a3 = 0LL;
  v4 = -2147467259;
  if ( a1 )
  {
    lpVtbl = a1->lpVtbl;
    psi = 0LL;
    v4 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, IShellItem **))lpVtbl->QueryInterface)(
           a1,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           &psi);
    if ( v4 >= 0 )
    {
      memset(&ppropvar, 0, sizeof(ppropvar));
      v4 = SHGetTemporaryPropertyForItem(psi, &PKEY_ItemContext, &ppropvar);
      if ( v4 >= 0 )
        v4 = QueryInterfacePropVariant(&ppropvar, &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987, a3);
      PropVariantClear(&ppropvar);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&psi);
  }
  return (unsigned int)v4;
}
