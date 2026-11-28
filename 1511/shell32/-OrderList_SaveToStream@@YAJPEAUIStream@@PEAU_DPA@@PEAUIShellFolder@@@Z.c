/*
 * XREFs of ?OrderList_SaveToStream@@YAJPEAUIStream@@PEAU_DPA@@PEAUIShellFolder@@@Z @ 0x18051BCCC
 * Callers:
 *     ?_SaveOrderStream@CQuickLinks@@EEAAJXZ @ 0x180540050 (-_SaveOrderStream@CQuickLinks@@EEAAJXZ.c)
 *     ?Save@CISFBand@@UEAAJPEAUIStream@@H@Z @ 0x1805416C0 (-Save@CISFBand@@UEAAJPEAUIStream@@H@Z.c)
 *     ?_IStreamFromOrderList@CISFBand@@IEAAJPEAUtagVARIANT@@@Z @ 0x180542684 (-_IStreamFromOrderList@CISFBand@@IEAAJPEAUtagVARIANT@@@Z.c)
 *     ?_SaveOrderStream@CMenuSFToolbar@@MEAAJXZ @ 0x1805584A0 (-_SaveOrderStream@CMenuSFToolbar@@MEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DPA_Destroy @ 0x1800E0B90 (DPA_Destroy.c)
 *     DPA_Sort @ 0x1801076C0 (DPA_Sort.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     DPA_Clone @ 0x180563D00 (DPA_Clone.c)
 *     DPA_SaveStream @ 0x1805641A0 (DPA_SaveStream.c)
 */

__int64 __fastcall OrderList_SaveToStream(struct IStream *pstream, HDPA hdpa, struct IShellFolder *a3)
{
  HRESULT v5; // ebx
  struct _DPA *v6; // rsi
  LPARAM lParam; // [rsp+20h] [rbp-40h] BYREF
  struct IShellFolder *v9; // [rsp+28h] [rbp-38h] BYREF
  void *pvInstData[6]; // [rsp+30h] [rbp-30h] BYREF
  int pv; // [rsp+98h] [rbp+38h] BYREF
  int v12; // [rsp+9Ch] [rbp+3Ch]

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
    v12 = 2;
    pv = 8;
    v5 = IStream_Write(pstream, &pv, 8u);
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
