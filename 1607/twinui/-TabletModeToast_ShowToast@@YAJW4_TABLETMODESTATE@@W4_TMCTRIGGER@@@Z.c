/*
 * XREFs of ?TabletModeToast_ShowToast@@YAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x18053CF00
 * Callers:
 *     ?PerformDelayedInitialization@TabletModeController@@UEAAJXZ @ 0x180107C30 (-PerformDelayedInitialization@TabletModeController@@UEAAJXZ.c)
 *     ?OnTabletModeAvailabiltyUpdated@TabletModeController@@AEAAXXZ @ 0x18053AD04 (-OnTabletModeAvailabiltyUpdated@TabletModeController@@AEAAXXZ.c)
 *     ?PromptUser@TabletModeController@@UEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x18053ADD0 (-PromptUser@TabletModeController@@UEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ @ 0x1804EB388 (-InternalRelease@-$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VTabletModeToast@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVTabletModeToast@@@Z @ 0x18053B48C (--$MakeAndInitialize@VTabletModeToast@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVTabletModeToast@@@Z.c)
 *     ?ShowToast@TabletModeToast@@QEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x18053CA88 (-ShowToast@TabletModeToast@@QEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 */

__int64 __fastcall TabletModeToast_ShowToast(unsigned int a1, int a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  volatile int *v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = 0LL;
  Microsoft::WRL::ComPtr<MiracastConnectionEventHwndForwarder>::InternalRelease(&v9);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<TabletModeToast,TabletModeToast>(&v9);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 452LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_6;
  }
  v4 = TabletModeToast::ShowToast((__int64)v9, (volatile int *)a1, a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 453LL;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<MiracastConnectionEventHwndForwarder>::InternalRelease(&v9);
  return v5;
}
