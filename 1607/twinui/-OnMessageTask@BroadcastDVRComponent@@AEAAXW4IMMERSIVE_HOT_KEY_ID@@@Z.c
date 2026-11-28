/*
 * XREFs of ?OnMessageTask@BroadcastDVRComponent@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x1802F5004
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_283a017947791cb9c3904ec27bd93134_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1802F5B60 (-Run@-$CTaskWrapper@V_lambda_283a017947791cb9c3904ec27bd93134_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@QEAA@AEBV01@@Z @ 0x1800292F8 (--0-$shared_any_t@V-$shared_storage@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6A.c)
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x180091778 (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?BroadcastDVRComponent_OnMessageTask@GameDVRTraceProvider@@SAXIPEBG@Z @ 0x1802F37FC (-BroadcastDVRComponent_OnMessageTask@GameDVRTraceProvider@@SAXIPEBG@Z.c)
 *     ?MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x1802F4670 (-MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@.c)
 *     ?MakeDefaultAppNotificationFlags@BroadcastDVRComponent@@AEAAK_N@Z @ 0x1802F46A8 (-MakeDefaultAppNotificationFlags@BroadcastDVRComponent@@AEAAK_N@Z.c)
 *     ?MapHotKeyToString@BroadcastDVRComponent@@AEAAPEBGW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x1802F46E8 (-MapHotKeyToString@BroadcastDVRComponent@@AEAAPEBGW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUHWND__@@K_NPEA_N@Z @ 0x1802F5E1C (-SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture.c)
 */

// Hidden C++ exception states: #wind=2
unsigned int __fastcall BroadcastDVRComponent::OnMessageTask(__int64 a1, int a2)
{
  int (***v4)(CWin32ApplicationView *__hidden, const struct _GUID *, void **); // rbx
  __int64 v5; // rcx
  const WCHAR *v6; // rax
  BroadcastDVRComponent *v7; // rcx
  struct BroadcastDVRActiveAppInfo *v8; // rsi
  HWND DesktopWindow; // r15
  char v10; // bl
  unsigned int DefaultAppNotificationFlags; // eax
  HWND v12; // r9
  unsigned int v13; // r12d
  LONG WindowLongW; // eax
  bool v15; // zf
  int v16; // edi
  int v17; // edi
  int v18; // edi
  int v19; // edi
  int v20; // edi
  int v21; // edi
  int v22; // edi
  __int64 v23; // rdx
  int v25; // [rsp+20h] [rbp-30h]
  __int64 v26[2]; // [rsp+30h] [rbp-20h] BYREF
  struct BroadcastDVRActiveAppInfo *v27; // [rsp+40h] [rbp-10h] BYREF
  std::_Ref_count_base *v28; // [rsp+48h] [rbp-8h]
  bool v29; // [rsp+90h] [rbp+40h] BYREF
  HWND v30; // [rsp+A0h] [rbp+50h] BYREF
  HWND v31; // [rsp+A8h] [rbp+58h] BYREF

  v26[1] = -2LL;
  v4 = *(int (****)(CWin32ApplicationView *__hidden, const struct _GUID *, void **))(a1 + 280);
  v26[0] = (__int64)v4;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v26);
  wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>>::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>>(
    &v27,
    (__int64 *)(a1 + 288));
  v30 = 0LL;
  v31 = 0LL;
  v6 = (const WCHAR *)BroadcastDVRComponent::MapHotKeyToString(v5, a2);
  GameDVRTraceProvider::BroadcastDVRComponent_OnMessageTask(a2, v6);
  v8 = v27;
  if ( *(_BYTE *)(a1 + 383) )
  {
    DesktopWindow = GetDesktopWindow();
    v10 = 1;
    v29 = 1;
    DefaultAppNotificationFlags = BroadcastDVRComponent::MakeDefaultAppNotificationFlags((BroadcastDVRComponent *)a1);
  }
  else
  {
    if ( !v4 || *((_BYTE *)v27 + 17) )
      goto LABEL_39;
    if ( !*(_QWORD *)v27 )
    {
      v29 = 0;
      BroadcastDVRComponent::EvaluateIfViewIsGame(
        (BroadcastDVRComponent *)a1,
        v4,
        (struct BroadcastDVRActiveAppInfo *)((char *)v27 + 16),
        &v29,
        &v30,
        &v31);
      *(_QWORD *)v8 = v30;
      *((_QWORD *)v8 + 1) = v31;
    }
    DesktopWindow = *(HWND *)v8;
    v29 = (*((_DWORD *)v8 + 8) & 2) != 0;
    v10 = *((_BYTE *)v8 + 16);
    DefaultAppNotificationFlags = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v7, v8);
  }
  v13 = DefaultAppNotificationFlags;
  if ( !DesktopWindow )
    goto LABEL_39;
  WindowLongW = GetWindowLongW(v12, -16);
  if ( !WindowLongW || (WindowLongW & 0x20000000) != 0 )
    goto LABEL_39;
  if ( a2 > 59 )
  {
    v16 = a2 - 62;
    v15 = v16 == 0;
  }
  else
  {
    if ( a2 == 59 )
    {
      if ( !*(_BYTE *)(a1 + 356) || *(_BYTE *)(a1 + 357) )
        goto LABEL_39;
      goto LABEL_34;
    }
    v16 = a2 - 51;
    v15 = v16 == 0;
  }
  if ( v15 )
  {
LABEL_34:
    v23 = 5LL;
    v10 = 1;
LABEL_35:
    if ( !v10 )
      goto LABEL_39;
    goto LABEL_36;
  }
  v17 = v16 - 1;
  if ( !v17 )
  {
    v23 = 6LL;
    goto LABEL_36;
  }
  v18 = v17 - 1;
  if ( !v18 )
  {
    v23 = 7LL;
    goto LABEL_36;
  }
  v19 = v18 - 1;
  if ( !v19 )
  {
    v23 = 8LL;
    goto LABEL_36;
  }
  v20 = v19 - 1;
  if ( !v20 )
  {
    v23 = 9LL;
    goto LABEL_35;
  }
  v21 = v20 - 1;
  if ( !v21 )
  {
    v23 = 10LL;
    goto LABEL_35;
  }
  v22 = v21 - 1;
  if ( v22 )
  {
    if ( v22 != 1 )
      goto LABEL_39;
    v23 = 11LL;
    goto LABEL_35;
  }
  v23 = 4LL;
LABEL_36:
  LOBYTE(v25) = 0;
  BroadcastDVRComponent::SendShellNotificationToDVR(a1, v23, DesktopWindow, v13, v25, &v29, v26[0]);
  if ( v29 && !*(_BYTE *)(a1 + 383) )
    *((_DWORD *)v8 + 8) |= 2u;
LABEL_39:
  if ( v28 )
    std::_Ref_count_base::_Decref(v28);
  return Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v26);
}
