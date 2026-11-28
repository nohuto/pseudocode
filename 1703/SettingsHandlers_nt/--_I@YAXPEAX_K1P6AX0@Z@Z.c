/*
 * XREFs of ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x1800536BC
 * Callers:
 *     ??_E?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x18005363C (--_E-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GShellModeConfig@ShellMode@SystemSettings@@UEAAPEAXI@Z @ 0x1800A8410 (--_GShellModeConfig@ShellMode@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_EMultiMonTaskbarMode@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x1801DBEF0 (--_EMultiMonTaskbarMode@Taskbar@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GTaskbarGlommingLevel@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x1801DC030 (--_GTaskbarGlommingLevel@Taskbar@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GTaskbarLocation@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x1801DC0E0 (--_GTaskbarLocation@Taskbar@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??1ConsentMode@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x1801E15C0 (--1ConsentMode@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 *     ??1DiscoveryMode@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x1801E1704 (--1DiscoveryMode@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 *     ?GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z @ 0x180268EF4 (-GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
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
