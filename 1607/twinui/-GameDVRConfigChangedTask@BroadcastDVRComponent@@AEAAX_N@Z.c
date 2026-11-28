/*
 * XREFs of ?GameDVRConfigChangedTask@BroadcastDVRComponent@@AEAAX_N@Z @ 0x180093C1C
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_ada185189abb389ce449ddc8fe061d95_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18018C210 (-Run@-$CTaskWrapper@V_lambda_ada185189abb389ce449ddc8fe061d95_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@QEAA@AEBV01@@Z @ 0x1800292F8 (--0-$shared_any_t@V-$shared_storage@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6A.c)
 *     ?RegisterHotkeys@BroadcastDVRComponent@@AEAAX_N0@Z @ 0x180094078 (-RegisterHotkeys@BroadcastDVRComponent@@AEAAX_N0@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x1802F4670 (-MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@.c)
 *     ?SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUBroadcastDVRActiveAppInfo@@K_NPEA_N@Z @ 0x1802F5D44 (-SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Captur.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall BroadcastDVRComponent::GameDVRConfigChangedTask(BroadcastDVRComponent *this, char a2)
{
  char v4; // si
  struct BroadcastDVRActiveAppInfo *v5; // rbx
  BroadcastDVRComponent *v6; // rcx
  unsigned int AppNotificationFlagsFromAppInfo; // eax
  struct BroadcastDVRActiveAppInfo *v8; // [rsp+38h] [rbp-30h] BYREF
  std::_Ref_count_base *v9; // [rsp+40h] [rbp-28h]
  bool v10; // [rsp+70h] [rbp+8h]
  __int64 v11; // [rsp+80h] [rbp+18h] BYREF

  v11 = *((_QWORD *)this + 35);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v11);
  wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>>::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>>(
    &v8,
    (__int64 *)this + 36);
  v4 = 0;
  v5 = v8;
  if ( v8 )
    v4 = *((_BYTE *)v8 + 16);
  BroadcastDVRComponent::RegisterHotkeys(this, v4, 1);
  if ( v4 )
  {
    if ( a2 )
    {
      AppNotificationFlagsFromAppInfo = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v6, v5);
      v10 = (*((_DWORD *)v5 + 8) & 2) != 0;
      BroadcastDVRComponent::SendShellNotificationToDVR2(this, 2LL, v5, AppNotificationFlagsFromAppInfo);
      if ( v10 )
        *((_DWORD *)v5 + 8) |= 2u;
    }
  }
  if ( v9 )
    std::_Ref_count_base::_Decref(v9);
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v11);
}
