/*
 * XREFs of ?ItemStore_GetPropValueForItem@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1803BF194
 * Callers:
 *     ?GetValue@CCategorizableItemOnItemStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1802B8EF0 (-GetValue@CCategorizableItemOnItemStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?GetValue@CFallbackPropStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1803BE950 (-GetValue@CFallbackPropStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?ItemStore_CachePropertyForItem@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@AEBU_tagpropertykey@@@Z @ 0x1803BECA8 (-ItemStore_CachePropertyForItem@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIView.c)
 * Callees:
 *     ??$SafeRelease@UIChildId@@@@YAXPEAPEAUIChildId@@@Z @ 0x1800159EC (--$SafeRelease@UIChildId@@@@YAXPEAPEAUIChildId@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?ItemStore_GetProperty@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUIViewStateInfo@@PEAUIPropertyStore@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x1803BF294 (-ItemStore_GetProperty@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUI.c)
 */

__int64 __fastcall ItemStore_GetPropValueForItem(
        struct IItemStore *a1,
        const struct tagITEMKEY *a2,
        struct IShellFolder2 *a3,
        struct IViewStateInfo *a4,
        const struct _tagpropertykey *a5,
        struct tagPROPVARIANT *a6)
{
  unsigned int v6; // ebx
  int Property; // edi
  CChildId *v13; // [rsp+50h] [rbp-58h] BYREF

  v6 = 0;
  v13 = 0LL;
  *(_QWORD *)&a6->vt = 0LL;
  *(_OWORD *)&a6->decVal.Lo32 = 0uLL;
  if ( !a3 )
  {
LABEL_5:
    LOBYTE(v6) = a3 == 0LL;
    Property = ItemStore_GetProperty(a1, a2, a5, v6, a4);
    SafeRelease<IChildId>(&v13);
    return (unsigned int)Property;
  }
  Property = (*(__int64 (__fastcall **)(struct IItemStore *, const struct tagITEMKEY *, struct IShellFolder2 *, _QWORD, GUID *, CChildId **))(*(_QWORD *)a1 + 64LL))(
               a1,
               a2,
               a3,
               0LL,
               &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
               &v13);
  if ( Property >= 0 )
  {
    if ( v13 )
      (*(void (__fastcall **)(CChildId *))(*(_QWORD *)v13 + 24LL))(v13);
    goto LABEL_5;
  }
  return (unsigned int)Property;
}
