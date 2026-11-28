/*
 * XREFs of ?SendNotificationIfGameAppInFocusTask@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@@Z @ 0x1802F5C58
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_ef26dee21aeac91685b7d7242343189e_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1802F5C30 (-Run@-$CTaskWrapper@V_lambda_ef26dee21aeac91685b7d7242343189e_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@QEAA@AEBV01@@Z @ 0x1800292F8 (--0-$shared_any_t@V-$shared_storage@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6A.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x1802F4670 (-MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@.c)
 *     ?SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUBroadcastDVRActiveAppInfo@@K_NPEA_N@Z @ 0x1802F5D44 (-SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Captur.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall BroadcastDVRComponent::SendNotificationIfGameAppInFocusTask(__int64 a1, int a2)
{
  BroadcastDVRComponent *v3; // rcx
  struct BroadcastDVRActiveAppInfo *v4; // rbx
  unsigned int AppNotificationFlagsFromAppInfo; // eax
  struct BroadcastDVRActiveAppInfo *v7; // [rsp+38h] [rbp-20h] BYREF
  std::_Ref_count_base *v8; // [rsp+40h] [rbp-18h]
  __int64 v9; // [rsp+60h] [rbp+8h] BYREF
  int v10; // [rsp+68h] [rbp+10h]

  v10 = a2;
  v9 = *(_QWORD *)(a1 + 280);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v9);
  wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>>::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>>(
    &v7,
    (__int64 *)(a1 + 288));
  v4 = v7;
  if ( v7 )
  {
    if ( *((_BYTE *)v7 + 16) )
    {
      if ( *(_QWORD *)v7 )
      {
        LOBYTE(v10) = (*((_DWORD *)v7 + 8) & 2) != 0;
        AppNotificationFlagsFromAppInfo = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v3, v7);
        BroadcastDVRComponent::SendShellNotificationToDVR2(a1, 2LL, v4, AppNotificationFlagsFromAppInfo);
        if ( (_BYTE)v10 )
          *((_DWORD *)v4 + 8) |= 2u;
      }
    }
  }
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v9);
  return 0LL;
}
