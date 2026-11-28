/*
 * XREFs of SHIsSameObject_2 @ 0x1800BB9B4
 * Callers:
 *     ?OnClientWindowReadyForPresentationChanged@CSingleViewShellExperience@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x180010720 (-OnClientWindowReadyForPresentationChanged@CSingleViewShellExperience@@AEAAJPEAUIClientWindowSta.c)
 *     ?OnViewStateChanged@CSingleViewShellExperience@@QEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x180048740 (-OnViewStateChanged@CSingleViewShellExperience@@QEAAJPEAUIShellExperienceViewStateChangedEventAr.c)
 * Callees:
 *     ?_QueryIdentityIUnknown@@YAJPEAUIUnknown@@PEAPEAU1@@Z @ 0x1800BBA50 (-_QueryIdentityIUnknown@@YAJPEAUIUnknown@@PEAPEAU1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHIsSameObject_2(IUnknown *punk1, IUnknown *punk2)
{
  unsigned int v2; // ebx
  int v5; // edi
  IUnknown *punkI2; // [rsp+30h] [rbp+8h] BYREF
  IUnknown *punkI1; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  if ( !punk1 || !punk2 )
    return 0LL;
  if ( punk1 == punk2 )
    return 1LL;
  punkI1 = 0LL;
  punkI2 = 0LL;
  if ( _QueryIdentityIUnknown(punk1, &punkI1) >= 0 )
  {
    v5 = _QueryIdentityIUnknown(punk2, &punkI2);
    if ( v5 >= 0 )
      punkI2->Release(punkI2);
    punkI1->Release(punkI1);
    if ( v5 >= 0 && punkI1 == punkI2 )
      return 1;
  }
  return v2;
}
