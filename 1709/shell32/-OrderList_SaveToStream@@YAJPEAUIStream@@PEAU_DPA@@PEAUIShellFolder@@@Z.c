/*
 * XREFs of ?OrderList_SaveToStream@@YAJPEAUIStream@@PEAU_DPA@@PEAUIShellFolder@@@Z @ 0x1804929B0
 * Callers:
 *     ?Save@CISFBand@@UEAAJPEAUIStream@@H@Z @ 0x180492BB0 (-Save@CISFBand@@UEAAJPEAUIStream@@H@Z.c)
 *     ?_IStreamFromOrderList@CISFBand@@IEAAJPEAUtagVARIANT@@@Z @ 0x180493AF0 (-_IStreamFromOrderList@CISFBand@@IEAAJPEAUtagVARIANT@@@Z.c)
 *     ?_SaveOrderStream@CQuickLinks@@EEAAJXZ @ 0x1804985D0 (-_SaveOrderStream@CQuickLinks@@EEAAJXZ.c)
 *     ?_SaveOrderStream@CMenuSFToolbar@@MEAAJXZ @ 0x1804AC2D0 (-_SaveOrderStream@CMenuSFToolbar@@MEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800249FC (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     DPA_Sort @ 0x1800BC0B0 (DPA_Sort.c)
 *     DPA_Destroy @ 0x1800BCAE0 (DPA_Destroy.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     DPA_Clone @ 0x1804B4D80 (DPA_Clone.c)
 *     DPA_SaveStream @ 0x1804B5330 (DPA_SaveStream.c)
 */

__int64 __fastcall OrderList_SaveToStream(struct IStream *pstream, HDPA hdpa, struct IShellFolder *a3)
{
  HRESULT v5; // edi
  struct _DPA *v6; // rsi
  LPARAM lParam; // [rsp+20h] [rbp-50h] BYREF
  struct IShellFolder *v9; // [rsp+28h] [rbp-48h] BYREF
  void *pvInstData[5]; // [rsp+30h] [rbp-40h] BYREF
  _DWORD pv[2]; // [rsp+58h] [rbp-18h] BYREF

  v5 = -2147024882;
  v6 = DPA_Clone(hdpa, 0LL);
  if ( v6 )
  {
    LODWORD(lParam) = 0;
    memset_0(&v9, 0, 0x30uLL);
    v9 = a3;
    if ( a3 )
      ((void (__fastcall *)(struct IShellFolder *))a3->lpVtbl->AddRef)(a3);
    LODWORD(lParam) = 0;
    g_pfn_DPA_Sort(v6, (PFNDACOMPARE)OrderItem_Compare, (LPARAM)&lParam);
    pv[1] = 2;
    pv[0] = 8;
    v5 = IStream_Write(pstream, pv, 8u);
    if ( v5 >= 0 )
    {
      if ( a3 )
        ((void (__fastcall *)(struct IShellFolder *, GUID *, void **))v9->lpVtbl->QueryInterface)(
          v9,
          &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
          pvInstData);
      v5 = g_pfn_DPA_SaveStream(v6, (PFNDPASTREAM)OrderItem_SaveToStream, pstream, pvInstData[0]);
      SafeRelease<IUpdatableItemSet>((__int64 *)pvInstData);
    }
    SafeRelease<IUpdatableItemSet>((__int64 *)&v9);
    DPA_Destroy(v6);
  }
  return (unsigned int)v5;
}
