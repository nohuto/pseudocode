/*
 * XREFs of ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18004EC30
 * Callers:
 *     ??_E?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x18004EBA0 (--_E-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GShellModeConfig@ShellMode@SystemSettings@@UEAAPEAXI@Z @ 0x1800906A0 (--_GShellModeConfig@ShellMode@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??1CInputTouchPadFourFingerSlideEnabled@Input@SystemSettings@@UEAA@XZ @ 0x1801B6DE4 (--1CInputTouchPadFourFingerSlideEnabled@Input@SystemSettings@@UEAA@XZ.c)
 *     ??1CInputTouchPadFourFingerTapEnabled@Input@SystemSettings@@UEAA@XZ @ 0x1801B6E7C (--1CInputTouchPadFourFingerTapEnabled@Input@SystemSettings@@UEAA@XZ.c)
 *     ??1CInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAA@XZ @ 0x1801B6F14 (--1CInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAA@XZ.c)
 *     ??1CInputTouchPadThreeFingerSlideEnabled@Input@SystemSettings@@UEAA@XZ @ 0x1801B6FAC (--1CInputTouchPadThreeFingerSlideEnabled@Input@SystemSettings@@UEAA@XZ.c)
 *     ??1CInputTouchPadThreeFingerTapEnabled@Input@SystemSettings@@UEAA@XZ @ 0x1801B7044 (--1CInputTouchPadThreeFingerTapEnabled@Input@SystemSettings@@UEAA@XZ.c)
 *     ??_EMultiMonTaskbarMode@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x180223700 (--_EMultiMonTaskbarMode@Taskbar@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GTaskbarGlommingLevel@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x180223840 (--_GTaskbarGlommingLevel@Taskbar@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GTaskbarLocation@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x1802238F0 (--_GTaskbarLocation@Taskbar@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??1ConsentMode@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x18022A020 (--1ConsentMode@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 *     ??1DiscoveryMode@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x18022A170 (--1DiscoveryMode@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 *     ?GetActivationErrorDetailsFromCloud@CProviderUtils@@SAJJPEAPEAG0@Z @ 0x1802C8C68 (-GetActivationErrorDetailsFromCloud@CProviderUtils@@SAJJPEAPEAG0@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall `vector destructor iterator'(char *a1, __int64 a2, __int64 a3, void (__fastcall *a4)(char *))
{
  __int64 v5; // rbx
  char *v7; // rdi

  if ( a3 )
  {
    v5 = a3;
    v7 = &a1[a3 * a2];
    do
    {
      v7 -= a2;
      a4(v7);
      --v5;
    }
    while ( v5 );
  }
}
