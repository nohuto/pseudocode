/*
 * XREFs of ?Release@ICommandInvoker@@QEAAKXZ @ 0x1803E1180
 * Callers:
 *     ??4?$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAAEAV012@PEAUICommandInvoker@@@Z @ 0x1803E0CDC (--4-$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAAEAV012@PEAUICommandInvoker@@@Z.c)
 *     ??_ESettingsButton@@UEAAPEAXI@Z @ 0x1803E0D10 (--_ESettingsButton@@UEAAPEAXI@Z.c)
 *     ??_GAccountsSettingsButton@@UEAAPEAXI@Z @ 0x1803E4260 (--_GAccountsSettingsButton@@UEAAPEAXI@Z.c)
 *     ??_EAccountsCommandsLink@@UEAAPEAXI@Z @ 0x1803E4E20 (--_EAccountsCommandsLink@@UEAAPEAXI@Z.c)
 *     ??1CAccountWidget@@MEAA@XZ @ 0x1803E9D98 (--1CAccountWidget@@MEAA@XZ.c)
 *     ?Attach@?$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAXPEAUICommandInvoker@@@Z @ 0x1803EAE3C (-Attach@-$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAXPEAUICommandInvoker@@@Z.c)
 *     ??1CCommandWidget@@MEAA@XZ @ 0x1803EB87C (--1CCommandWidget@@MEAA@XZ.c)
 *     ??1CActionWidget@@MEAA@XZ @ 0x1804EE944 (--1CActionWidget@@MEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ICommandInvoker::Release(ICommandInvoker *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(&this->_cRef);
  if ( !v1 && this )
    ((void (__fastcall *)(ICommandInvoker *, __int64))this->~ICommandInvoker)(this, 1LL);
  return v1;
}
