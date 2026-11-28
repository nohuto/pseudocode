/*
 * XREFs of ?RuntimeClassInitialize@CDevicesFlowExperienceManager@@QEAAJPEAUIServiceProvider@@PEBG@Z @ 0x18036150C
 * Callers:
 *     ??$MakeAndInitialize@VCDevicesFlowExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@AEAY0CP@$$CBG@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@AEAY0CP@$$CBG@Z @ 0x1803609EC (--$MakeAndInitialize@VCDevicesFlowExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@AEA.c)
 *     ??$MakeAndInitialize@VCDevicesFlowExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@AEAY0DB@$$CBG@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@AEAY0DB@$$CBG@Z @ 0x180360AC0 (--$MakeAndInitialize@VCDevicesFlowExperienceManager@@UIInspectable@@AEAPEAUIService_ea_180360AC0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x1800BF73C (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     CharmsBarStyleFlyoutExperienceManager_CreateInstanceWithHost @ 0x18037F59C (CharmsBarStyleFlyoutExperienceManager_CreateInstanceWithHost.c)
 */

__int64 __fastcall CDevicesFlowExperienceManager::RuntimeClassInitialize(
        char *pv,
        struct IServiceProvider *a2,
        const WCHAR *a3)
{
  char *v3; // rsi
  int v7; // edx
  int InstanceWithHost; // eax
  unsigned int v9; // edi
  __int64 v10; // rdx
  char *v12; // rcx
  int v13; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = pv + 72;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pv + 9);
  InstanceWithHost = CharmsBarStyleFlyoutExperienceManager_CreateInstanceWithHost(
                       (_DWORD)a2,
                       v7,
                       2066,
                       (_DWORD)a3,
                       (__int64)v3);
  v9 = InstanceWithHost;
  if ( InstanceWithHost < 0 )
  {
    v10 = 110LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
      (const char *)(unsigned int)InstanceWithHost);
    return v9;
  }
  if ( pv )
    v12 = pv + 64;
  else
    v12 = 0LL;
  *(_QWORD *)(*(_QWORD *)v3 + 392LL) = v12;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)pv + 10);
  InstanceWithHost = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
                       a2,
                       &SID_IImmersiveMonitorService,
                       &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
                       pv + 80);
  v9 = InstanceWithHost;
  if ( InstanceWithHost < 0 )
  {
    v10 = 112LL;
    goto LABEL_3;
  }
  InstanceWithHost = (*(__int64 (__fastcall **)(_QWORD, char *, char *))(**((_QWORD **)pv + 10) + 24LL))(
                       *((_QWORD *)pv + 10),
                       pv + 24,
                       pv + 88);
  v9 = InstanceWithHost;
  if ( InstanceWithHost < 0 )
  {
    v10 = 113LL;
    goto LABEL_3;
  }
  Microsoft::WRL::ComPtr<IUnknown>::operator=(
    (CPenWorkspaceExperienceManager **)pv + 12,
    (CPenWorkspaceExperienceManager *)pv);
  v13 = CompareStringOrdinal(a3, -1, L"Windows.Internal.ShellExperience.DisplayTopology", -1, 0);
  pv[120] = v13 != 2;
  if ( v13 != 2 )
    *((_QWORD *)pv + 14) = CreateThreadpoolTimer(CDevicesFlowExperienceManager::s_TimerCallback, pv, 0LL);
  return 0LL;
}
