/*
 * XREFs of ?OnShellHookMessageTask@BroadcastDVRComponent@@AEAAXF@Z @ 0x1802F5398
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_cb7dc9aacdd84c31e99625f95c4eec33_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1802F5BF0 (-Run@-$CTaskWrapper@V_lambda_cb7dc9aacdd84c31e99625f95c4eec33_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@QEAA@AEBV01@@Z @ 0x1800292F8 (--0-$shared_any_t@V-$shared_storage@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6A.c)
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x180091778 (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?BroadcastDVRComponent_OnShellHookMessageTask@GameDVRTraceProvider@@SAXIPEBG@Z @ 0x1802F390C (-BroadcastDVRComponent_OnShellHookMessageTask@GameDVRTraceProvider@@SAXIPEBG@Z.c)
 *     ?MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x1802F4670 (-MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@.c)
 *     ?MakeDefaultAppNotificationFlags@BroadcastDVRComponent@@AEAAK_N@Z @ 0x1802F46A8 (-MakeDefaultAppNotificationFlags@BroadcastDVRComponent@@AEAAK_N@Z.c)
 *     ?SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUHWND__@@K_NPEA_N@Z @ 0x1802F5E1C (-SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall BroadcastDVRComponent::OnShellHookMessageTask(BroadcastDVRComponent *this, __int16 a2)
{
  int v2; // edi
  int (***v4)(CWin32ApplicationView *__hidden, const struct _GUID *, void **); // rbx
  const wchar_t *v5; // rdx
  BroadcastDVRComponent *v6; // rcx
  struct BroadcastDVRActiveAppInfo *v7; // rsi
  HWND DesktopWindow; // r15
  char v9; // bl
  unsigned int DefaultAppNotificationFlags; // eax
  HWND v11; // r9
  unsigned int v12; // r12d
  LONG WindowLongW; // eax
  int v14; // edi
  int v15; // edi
  int v16; // edi
  int v17; // edi
  int v18; // edi
  int v19; // edi
  int v20; // edi
  __int64 v21; // rdx
  int v22; // [rsp+20h] [rbp-30h]
  struct BroadcastDVRActiveAppInfo *v23; // [rsp+38h] [rbp-18h] BYREF
  std::_Ref_count_base *v24; // [rsp+40h] [rbp-10h]
  HWND v25; // [rsp+90h] [rbp+40h] BYREF
  bool v26; // [rsp+98h] [rbp+48h] BYREF
  HWND v27; // [rsp+A0h] [rbp+50h] BYREF
  int (***v28)(CWin32ApplicationView *__hidden, const struct _GUID *, void **); // [rsp+A8h] [rbp+58h] BYREF

  v2 = a2;
  v4 = (int (***)(CWin32ApplicationView *__hidden, const struct _GUID *, void **))*((_QWORD *)this + 35);
  v28 = v4;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v28);
  wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>>::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>>(
    &v23,
    (__int64 *)this + 36);
  v25 = 0LL;
  v27 = 0LL;
  switch ( v2 )
  {
    case '7':
      v5 = L"APPCOMMAND_OPEN_GAMEBAR";
      break;
    case '8':
      v5 = L"APPCOMMAND_TOGGLE_RECORD";
      break;
    case '9':
      v5 = L"APPCOMMAND_RECORD_CLIP";
      break;
    case ':':
      v5 = L"APPCOMMAND_TAKE_SCREENSHOT";
      break;
    case ';':
      v5 = L"APPCOMMAND_TOGGLE_INDICATOR";
      break;
    case '<':
      v5 = L"APPCOMMAND_TOGGLE_MICROPHONE";
      break;
    case '=':
      v5 = L"APPCOMMAND_TOGGLE_CAMERA";
      break;
    case '>':
      v5 = L"APPCOMMAND_TOGGLE_BROADACST";
      break;
    default:
      v5 = L"UNKNOWN";
      break;
  }
  GameDVRTraceProvider::BroadcastDVRComponent_OnShellHookMessageTask(v2, (const WCHAR *)v5);
  v7 = v23;
  if ( *((_BYTE *)this + 383) )
  {
    DesktopWindow = GetDesktopWindow();
    v9 = 1;
    v26 = 1;
    DefaultAppNotificationFlags = BroadcastDVRComponent::MakeDefaultAppNotificationFlags(this);
  }
  else
  {
    if ( !v4 || *((_BYTE *)v23 + 17) )
      goto LABEL_48;
    if ( !*(_QWORD *)v23 )
    {
      v26 = 0;
      BroadcastDVRComponent::EvaluateIfViewIsGame(
        this,
        v4,
        (struct BroadcastDVRActiveAppInfo *)((char *)v23 + 16),
        &v26,
        &v25,
        &v27);
      *(_QWORD *)v7 = v25;
      *((_QWORD *)v7 + 1) = v27;
    }
    DesktopWindow = *(HWND *)v7;
    v9 = *((_BYTE *)v7 + 16);
    v26 = (*((_DWORD *)v7 + 8) & 2) != 0;
    DefaultAppNotificationFlags = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v6, v7);
  }
  v12 = DefaultAppNotificationFlags;
  if ( !DesktopWindow )
    goto LABEL_48;
  WindowLongW = GetWindowLongW(v11, -16);
  if ( !WindowLongW || (WindowLongW & 0x20000000) != 0 )
    goto LABEL_48;
  v14 = v2 - 55;
  if ( !v14 )
  {
    v21 = 23LL;
    v9 = 1;
    goto LABEL_44;
  }
  v15 = v14 - 1;
  if ( v15 )
  {
    v16 = v15 - 1;
    if ( v16 )
    {
      v17 = v16 - 1;
      if ( v17 )
      {
        v18 = v17 - 1;
        if ( v18 )
        {
          v19 = v18 - 1;
          if ( v19 )
          {
            v20 = v19 - 1;
            if ( v20 )
            {
              if ( v20 != 1 )
                goto LABEL_48;
              v21 = 30LL;
              goto LABEL_45;
            }
            v21 = 29LL;
          }
          else
          {
            v21 = 28LL;
          }
        }
        else
        {
          v21 = 27LL;
        }
LABEL_44:
        if ( !v9 )
          goto LABEL_48;
        goto LABEL_45;
      }
      v21 = 26LL;
    }
    else
    {
      v21 = 25LL;
    }
  }
  else
  {
    v21 = 24LL;
  }
LABEL_45:
  LOBYTE(v22) = 0;
  BroadcastDVRComponent::SendShellNotificationToDVR(this, v21, DesktopWindow, v12, v22, &v26, -2LL);
  if ( v26 && !*((_BYTE *)this + 383) )
    *((_DWORD *)v7 + 8) |= 2u;
LABEL_48:
  if ( v24 )
    std::_Ref_count_base::_Decref(v24);
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v28);
}
