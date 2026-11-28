/*
 * XREFs of ?Release@ICommandInvoker@@QEAAKXZ @ 0x1804C8C44
 * Callers:
 *     ??4?$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAAEAV012@PEAUICommandInvoker@@@Z @ 0x1804C87F0 (--4-$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAAEAV012@PEAUICommandInvoker@@@Z.c)
 *     ??_ESettingsButton@@UEAAPEAXI@Z @ 0x1804C8830 (--_ESettingsButton@@UEAAPEAXI@Z.c)
 *     ??_GAccountsSettingsButton@@UEAAPEAXI@Z @ 0x1804CBE60 (--_GAccountsSettingsButton@@UEAAPEAXI@Z.c)
 *     ??_EAccountsCommandsLink@@UEAAPEAXI@Z @ 0x1804CCA80 (--_EAccountsCommandsLink@@UEAAPEAXI@Z.c)
 *     ??1CAccountWidget@@MEAA@XZ @ 0x1804D1CA0 (--1CAccountWidget@@MEAA@XZ.c)
 *     ?Attach@?$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAXPEAUICommandInvoker@@@Z @ 0x1804D2E20 (-Attach@-$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAXPEAUICommandInvoker@@@Z.c)
 *     ??1CCommandWidget@@MEAA@XZ @ 0x1804D3788 (--1CCommandWidget@@MEAA@XZ.c)
 *     ??1CActionWidget@@MEAA@XZ @ 0x1805B6904 (--1CActionWidget@@MEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ICommandInvoker::Release(ICommandInvoker *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    (*(void (__fastcall **)(ICommandInvoker *, __int64))(*(_QWORD *)this + 8LL))(this, 1LL);
  return v1;
}
