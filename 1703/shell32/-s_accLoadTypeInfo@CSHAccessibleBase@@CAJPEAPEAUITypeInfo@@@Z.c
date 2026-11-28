/*
 * XREFs of ?s_accLoadTypeInfo@CSHAccessibleBase@@CAJPEAPEAUITypeInfo@@@Z @ 0x1804724B8
 * Callers:
 *     ?GetIDsOfNames@CSHAccessibleBase@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z @ 0x180471990 (-GetIDsOfNames@CSHAccessibleBase@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z.c)
 *     ?GetTypeInfo@CSHAccessibleBase@@UEAAJIKPEAPEAUITypeInfo@@@Z @ 0x180471A60 (-GetTypeInfo@CSHAccessibleBase@@UEAAJIKPEAPEAUITypeInfo@@@Z.c)
 *     ?GetTypeInfoCount@CSHAccessibleBase@@UEAAJPEAI@Z @ 0x180471AD0 (-GetTypeInfoCount@CSHAccessibleBase@@UEAAJPEAI@Z.c)
 *     ?Invoke@CSHAccessibleBase@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x180471B40 (-Invoke@CSHAccessibleBase@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINF.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSHAccessibleBase::s_accLoadTypeInfo(struct ITypeInfo **a1)
{
  HRESULT v2; // ebx
  ITypeLib *pptlib; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = LoadRegTypeLib(&LIBID_Accessibility, 1u, 0, 0, &pptlib);
  if ( v2 >= 0 )
  {
    v2 = ((__int64 (__fastcall *)(ITypeLib *, GUID *, struct ITypeInfo **))pptlib->lpVtbl[2].QueryInterface)(
           pptlib,
           &IID_IAccessible,
           a1);
    ((void (__fastcall *)(ITypeLib *))pptlib->lpVtbl->Release)(pptlib);
  }
  return (unsigned int)v2;
}
