/*
 * XREFs of ?GetInt32Property@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAJ@Z @ 0x18033F7F0
 * Callers:
 *     ?GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryInfo@@PEAK@Z @ 0x18004E910 (-GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryIn.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetInt32Property(
        struct IShellFolder2 *a1,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        int *a4)
{
  int v5; // ebx
  VARIANT varIn; // [rsp+30h] [rbp-38h] BYREF

  *(_OWORD *)&varIn.vt = 0uLL;
  *a4 = 0;
  varIn.pRecInfo = 0LL;
  v5 = ((__int64 (__fastcall *)(struct IShellFolder2 *, const struct _ITEMID_CHILD *, __int64 *, VARIANT *))a1->lpVtbl->GetDetailsEx)(
         a1,
         a2,
         &PKEY_ControlPanel_EnableInSafeMode,
         &varIn);
  if ( v5 >= 0 )
  {
    v5 = VariantToInt32(&varIn, a4);
    if ( !v5 )
      v5 = varIn.vt == 0;
    VariantClear(&varIn);
  }
  return (unsigned int)v5;
}
