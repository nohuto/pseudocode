/*
 * XREFs of ?CopyPropertiesFrom@CPropertyStoreHelper@@QEAAJPEAUIPropertyStore@@PEBU_tagpropertykey@@K_N@Z @ 0x180009AF4
 * Callers:
 *     ?s_CreatePCSettingsPidl@CPCSettingsFolder@@SAJPEAUIItem@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18000A0CC (-s_CreatePCSettingsPidl@CPCSettingsFolder@@SAJPEAUIItem@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_AdjustPropStoreForImmersiveExecute@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIPropertyStore@@@Z @ 0x1804097AC (-_AdjustPropStoreForImmersiveExecute@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIPropertySt.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPropertyStoreHelper::CopyPropertiesFrom(
        CPropertyStoreHelper *this,
        struct IPropertyStore *a2,
        const struct _tagpropertykey *a3,
        unsigned int a4)
{
  int v5; // ebx
  unsigned int v6; // edi
  PROPVARIANT pvar; // [rsp+20h] [rbp-58h] BYREF

  v5 = 0;
  v6 = 0;
  do
  {
    if ( v6 >= a4 )
      break;
    pvar.vt = 0;
    if ( ((int (__fastcall *)(struct IPropertyStore *, const struct _tagpropertykey *, PROPVARIANT *))a2->lpVtbl->GetValue)(
           a2,
           &a3[v6],
           &pvar) >= 0
      && pvar.vt )
    {
      v5 = (*(__int64 (__fastcall **)(_QWORD, const struct _tagpropertykey *, PROPVARIANT *))(**(_QWORD **)this + 48LL))(
             *(_QWORD *)this,
             &a3[v6],
             &pvar);
    }
    PropVariantClear(&pvar);
    ++v6;
  }
  while ( v5 >= 0 );
  return (unsigned int)v5;
}
