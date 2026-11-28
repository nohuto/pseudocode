/*
 * XREFs of ?Start@CSkyDriveNetworkStatesSSO@@UEAAJIPEAPEAXPEAI@Z @ 0x1800B7DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateNetworkStates@CSkyDriveNetworkStatesSSO@@AEAAXXZ @ 0x1800B7BF0 (-UpdateNetworkStates@CSkyDriveNetworkStatesSSO@@AEAAXXZ.c)
 *     ?EnsureNetworkHandlerIsEnabled@CSkyDriveNetworkStatesSSO@@AEAAJXZ @ 0x1800B7EAC (-EnsureNetworkHandlerIsEnabled@CSkyDriveNetworkStatesSSO@@AEAAJXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?UnregisterPowerSettingNotification@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800B8468 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AHPEAX@Z$1-UnregisterPowerSettingNotification@@.c)
 *     ?HrCreateWorkerWindow@CImpWorkerWndProc@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z @ 0x1800B84C0 (-HrCreateWorkerWindow@CImpWorkerWndProc@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z.c)
 */

__int64 __fastcall CSkyDriveNetworkStatesSSO::Start(HANDLE *this, __int64 a2, void **a3, unsigned int *a4)
{
  HWND v5; // rdx
  int IsEnabled; // ebx
  unsigned int v7; // r8d
  unsigned int v8; // r9d
  HPOWERNOTIFY v9; // rax
  __int64 v11; // rdx
  HMENU v12; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a4 = 0;
  IsEnabled = CSkyDriveNetworkStatesSSO::EnsureNetworkHandlerIsEnabled((CSkyDriveNetworkStatesSSO *)this);
  if ( IsEnabled < 0 )
  {
    v11 = 112LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v11,
      (__int64)"shell\\shell32\\skydrivenetworkstates.cpp",
      (const char *)(unsigned int)IsEnabled);
    return (unsigned int)IsEnabled;
  }
  IsEnabled = CImpWorkerWndProc::HrCreateWorkerWindow((CImpWorkerWndProc *)(this + 3), v5, v7, v8, v12);
  if ( IsEnabled < 0 )
  {
    v11 = 113LL;
    goto LABEL_7;
  }
  v9 = RegisterPowerSettingNotification(this[4], &GUID_SESSION_DISPLAY_STATUS, 0);
  wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int UnregisterPowerSettingNotification(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
    this + 8,
    v9);
  if ( this[8] )
  {
    CSkyDriveNetworkStatesSSO::UpdateNetworkStates((CSkyDriveNetworkStatesSSO *)this);
    return 0LL;
  }
  IsEnabled = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x74,
    (__int64)"shell\\shell32\\skydrivenetworkstates.cpp",
    (const char *)0x8007000ELL);
  return (unsigned int)IsEnabled;
}
