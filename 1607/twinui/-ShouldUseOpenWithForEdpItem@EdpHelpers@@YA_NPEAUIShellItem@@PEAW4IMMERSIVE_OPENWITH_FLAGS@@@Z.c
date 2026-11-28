/*
 * XREFs of ?ShouldUseOpenWithForEdpItem@EdpHelpers@@YA_NPEAUIShellItem@@PEAW4IMMERSIVE_OPENWITH_FLAGS@@@Z @ 0x1802D4C1C
 * Callers:
 *     ?_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z @ 0x1802D6580 (-_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z.c)
 *     ?_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z @ 0x1802D6A08 (-_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z.c)
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180165A70 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUEDP_CONTEXT@@P6AXPEAU1@@Z$1?EdpFreeContext@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUEDP_CONTEXT@@XZ @ 0x1802BE024 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUEDP_CONTEXT@@P6AXPEAU1@@Z$1-EdpFreeCo.c)
 *     ?GetEdpContextFromShellItemsDefaultVerbHandler@EdpHelpers@@YAJPEAUIShellItem@@PEAPEAUEDP_CONTEXT@@@Z @ 0x1802CF3C8 (-GetEdpContextFromShellItemsDefaultVerbHandler@EdpHelpers@@YAJPEAUIShellItem@@PEAPEAUEDP_CONTEXT.c)
 *     ?IShellItem_GetEnterpriseId@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1802D113C (-IShellItem_GetEnterpriseId@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall EdpHelpers::ShouldUseOpenWithForEdpItem(
        struct IShellItem *this,
        struct IShellItem *a2,
        enum IMMERSIVE_OPENWITH_FLAGS *a3)
{
  char v5; // bl
  __int64 *v6; // rax
  struct EDP_CONTEXT **v7; // r8
  unsigned __int16 **v8; // rax
  char v10; // [rsp+58h] [rbp+10h] BYREF
  __int64 v11; // [rsp+60h] [rbp+18h] BYREF
  LPVOID pv; // [rsp+68h] [rbp+20h] BYREF

  LODWORD(a2->lpVtbl) = 0;
  v5 = 0;
  if ( !(unsigned int)EdpGetIsManaged(this)
    || ((unsigned int (__fastcall *)(struct IShellItem *, __int64, char *))this->lpVtbl->GetAttributes)(
         this,
         1077936128LL,
         &v10) )
  {
    return v5;
  }
  v11 = 0LL;
  v6 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<EDP_CONTEXT *,void (*)(EDP_CONTEXT *),&void EdpFreeContext(EDP_CONTEXT *),wistd::integral_constant<unsigned __int64,0>,EDP_CONTEXT *,0,std::nullptr_t>>>::operator&(&v11);
  if ( (int)EdpHelpers::GetEdpContextFromShellItemsDefaultVerbHandler((EdpHelpers *)this, (struct IShellItem *)v6, v7) >= 0
    && v11
    && (*(_BYTE *)v11 & 1) == 0 )
  {
    pv = 0LL;
    v8 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&pv);
    if ( (int)IShellItem_GetEnterpriseId(this, v8) < 0 )
      goto LABEL_14;
    if ( *(_DWORD *)(v11 + 4) || !pv )
    {
      if ( (*(_BYTE *)v11 & 4) == 0 || pv )
      {
LABEL_14:
        if ( pv )
          CoTaskMemFree(pv);
        goto LABEL_16;
      }
      LODWORD(a2->lpVtbl) = 512;
    }
    else
    {
      LODWORD(a2->lpVtbl) = 1024;
    }
    v5 = 1;
    goto LABEL_14;
  }
LABEL_16:
  if ( v11 )
    EdpFreeContext(v11);
  return v5;
}
