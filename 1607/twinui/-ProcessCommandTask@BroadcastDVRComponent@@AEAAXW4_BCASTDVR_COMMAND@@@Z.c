/*
 * XREFs of ?ProcessCommandTask@BroadcastDVRComponent@@AEAAXW4_BCASTDVR_COMMAND@@@Z @ 0x1802F5774
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_b70c5209c5676cb8296daabd8d05eee7_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1802F5BD0 (-Run@-$CTaskWrapper@V_lambda_b70c5209c5676cb8296daabd8d05eee7_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@QEAA@AEBV01@@Z @ 0x1800292F8 (--0-$shared_any_t@V-$shared_storage@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6A.c)
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x180091778 (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?BroadcastDVRComponent_ProcessCommandTask@GameDVRTraceProvider@@SAXIPEBG@Z @ 0x1802F3A1C (-BroadcastDVRComponent_ProcessCommandTask@GameDVRTraceProvider@@SAXIPEBG@Z.c)
 *     ?MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x1802F4670 (-MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@.c)
 *     ?MakeDefaultAppNotificationFlags@BroadcastDVRComponent@@AEAAK_N@Z @ 0x1802F46A8 (-MakeDefaultAppNotificationFlags@BroadcastDVRComponent@@AEAAK_N@Z.c)
 *     ?SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUHWND__@@K_NPEA_N@Z @ 0x1802F5E1C (-SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture.c)
 */

// Hidden C++ exception states: #wind=2
unsigned int __fastcall BroadcastDVRComponent::ProcessCommandTask(__int64 a1, int a2)
{
  int (***v4)(CWin32ApplicationView *__hidden, const struct _GUID *, void **); // rbx
  const wchar_t *v5; // rdx
  BroadcastDVRComponent *v6; // rcx
  struct BroadcastDVRActiveAppInfo *v7; // rsi
  HWND DesktopWindow; // rbx
  unsigned int DefaultAppNotificationFlags; // eax
  HWND v10; // r9
  unsigned int v11; // r15d
  LONG WindowLongW; // eax
  int v13; // edi
  int v14; // edi
  int v15; // edi
  int v16; // edi
  int v17; // edi
  int v18; // edi
  int v19; // edi
  __int64 v20; // rdx
  int v22; // [rsp+20h] [rbp-38h]
  struct BroadcastDVRActiveAppInfo *v23; // [rsp+38h] [rbp-20h] BYREF
  std::_Ref_count_base *v24; // [rsp+40h] [rbp-18h]
  HWND v25; // [rsp+90h] [rbp+38h] BYREF
  bool v26; // [rsp+98h] [rbp+40h] BYREF
  HWND v27; // [rsp+A0h] [rbp+48h] BYREF
  int (***v28)(CWin32ApplicationView *__hidden, const struct _GUID *, void **); // [rsp+A8h] [rbp+50h] BYREF

  v4 = *(int (****)(CWin32ApplicationView *__hidden, const struct _GUID *, void **))(a1 + 280);
  v28 = v4;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v28);
  wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>>::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>>(
    &v23,
    (__int64 *)(a1 + 288));
  v25 = 0LL;
  v27 = 0LL;
  if ( a2 )
  {
    switch ( a2 )
    {
      case 1:
        v5 = L"RECORD_THAT";
        break;
      case 2:
        v5 = L"START_RECORD";
        break;
      case 3:
        v5 = L"STOP_RECORD";
        break;
      case 4:
        v5 = L"TAKE_SCREENSHOT";
        break;
      case 5:
        v5 = L"START_BROADCAST";
        break;
      case 6:
        v5 = L"STOP_BROADCAST";
        break;
      default:
        v5 = L"UNKNOWN";
        break;
    }
  }
  else
  {
    v5 = L"OPEN_GAMEBAR";
  }
  GameDVRTraceProvider::BroadcastDVRComponent_ProcessCommandTask(a2, (const WCHAR *)v5);
  v7 = v23;
  if ( *(_BYTE *)(a1 + 383) )
  {
    DesktopWindow = GetDesktopWindow();
    v26 = 1;
    DefaultAppNotificationFlags = BroadcastDVRComponent::MakeDefaultAppNotificationFlags((BroadcastDVRComponent *)a1);
  }
  else
  {
    if ( !v4 || *((_BYTE *)v23 + 17) )
      goto LABEL_47;
    if ( !*(_QWORD *)v23 )
    {
      v26 = 0;
      BroadcastDVRComponent::EvaluateIfViewIsGame(
        (BroadcastDVRComponent *)a1,
        v4,
        (struct BroadcastDVRActiveAppInfo *)((char *)v23 + 16),
        &v26,
        &v25,
        &v27);
      *(_QWORD *)v7 = v25;
      *((_QWORD *)v7 + 1) = v27;
    }
    DesktopWindow = *(HWND *)v7;
    v26 = (*((_DWORD *)v7 + 8) & 2) != 0;
    DefaultAppNotificationFlags = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v6, v7);
  }
  v11 = DefaultAppNotificationFlags;
  if ( DesktopWindow )
  {
    WindowLongW = GetWindowLongW(v10, -16);
    if ( WindowLongW )
    {
      if ( (WindowLongW & 0x20000000) == 0 )
      {
        if ( a2 )
        {
          v13 = a2 - 1;
          if ( v13 )
          {
            v14 = v13 - 1;
            if ( v14 )
            {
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
                        if ( v19 != 1 )
                          goto LABEL_47;
                        v20 = 22LL;
                      }
                      else
                      {
                        v20 = 21LL;
                      }
                    }
                    else
                    {
                      v20 = 20LL;
                    }
                  }
                  else
                  {
                    v20 = 19LL;
                  }
                }
                else
                {
                  v20 = 18LL;
                }
              }
              else
              {
                v20 = 17LL;
              }
            }
            else
            {
              v20 = 16LL;
            }
          }
          else
          {
            v20 = 15LL;
          }
        }
        else
        {
          v20 = 14LL;
        }
        LOBYTE(v22) = 0;
        BroadcastDVRComponent::SendShellNotificationToDVR(a1, v20, DesktopWindow, v11, v22, &v26, -2LL);
        if ( v26 && !*(_BYTE *)(a1 + 383) )
          *((_DWORD *)v7 + 8) |= 2u;
      }
    }
  }
LABEL_47:
  if ( v24 )
    std::_Ref_count_base::_Decref(v24);
  return Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v28);
}
