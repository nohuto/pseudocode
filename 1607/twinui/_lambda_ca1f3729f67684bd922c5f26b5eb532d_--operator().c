/*
 * XREFs of _lambda_ca1f3729f67684bd922c5f26b5eb532d_::operator() @ 0x18001BCF8
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_ca1f3729f67684bd922c5f26b5eb532d_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18001C9E0 (-Run@-$CTaskWrapper@V_lambda_ca1f3729f67684bd922c5f26b5eb532d_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@QEAA@AEBV01@@Z @ 0x1800292F8 (--0-$shared_any_t@V-$shared_storage@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6A.c)
 *     ?ResetGameControllerFocus@BroadcastDVRComponent@@AEAAJXZ @ 0x180091560 (-ResetGameControllerFocus@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUHWND__@@K_NPEA_N@Z @ 0x1802F5E1C (-SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_ca1f3729f67684bd922c5f26b5eb532d_::operator()(__int64 a1)
{
  BroadcastDVRComponent *v2; // rcx
  __int64 v3; // rbx
  HWND DesktopWindow; // rsi
  unsigned int v6; // ebp
  char v7; // [rsp+20h] [rbp-48h]
  __int64 v8; // [rsp+38h] [rbp-30h] BYREF
  std::_Ref_count_base *v9; // [rsp+40h] [rbp-28h]
  bool v10; // [rsp+70h] [rbp+8h] BYREF
  __int64 v11; // [rsp+78h] [rbp+10h] BYREF

  v11 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 256LL);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v11);
  wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>>::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>>(
    &v8,
    *(_QWORD *)(a1 + 8) + 264LL);
  v3 = v8;
  if ( *(_BYTE *)(*(_QWORD *)(a1 + 8) + 383LL) )
  {
    DesktopWindow = GetDesktopWindow();
    v10 = 1;
  }
  else
  {
    if ( !v8 )
      goto LABEL_3;
    DesktopWindow = *(HWND *)v8;
    v10 = (*(_DWORD *)(v8 + 32) & 2) != 0;
  }
  if ( DesktopWindow )
  {
    if ( *(_DWORD *)a1 )
    {
      v6 = 12;
    }
    else
    {
      v6 = 13;
      if ( !*(_DWORD *)(*(_QWORD *)(a1 + 8) + 352LL) )
        BroadcastDVRComponent::ResetGameControllerFocus(v2);
    }
    v7 = 0;
    BroadcastDVRComponent::SendShellNotificationToDVR(*(_QWORD *)(a1 + 8), v6, DesktopWindow, 0LL, v7, &v10, -2LL);
    if ( v10 && !*(_BYTE *)(*(_QWORD *)(a1 + 8) + 383LL) )
      *(_DWORD *)(v3 + 32) |= 2u;
  }
LABEL_3:
  if ( v9 )
    std::_Ref_count_base::_Decref(v9);
  return Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v11);
}
