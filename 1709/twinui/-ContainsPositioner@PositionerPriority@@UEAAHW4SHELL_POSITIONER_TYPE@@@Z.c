/*
 * XREFs of ?ContainsPositioner@PositionerPriority@@UEAAHW4SHELL_POSITIONER_TYPE@@@Z @ 0x18004BF60
 * Callers:
 *     ?UpdatePositionerPriorityForActivation@ShellPositionerManager@@AEAAJPEAUIShellPositionerPriority@@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@@Z @ 0x18004AC0C (-UpdatePositionerPriorityForActivation@ShellPositionerManager@@AEAAJPEAUIShellPositionerPriority.c)
 *     ?Clone@PositionerPriority@@UEAAJPEAPEAUIShellPositionerPriority@@@Z @ 0x18004BE00 (-Clone@PositionerPriority@@UEAAJPEAPEAUIShellPositionerPriority@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PositionerPriority::ContainsPositioner(
        PositionerPriority *this,
        SHELL_POSITIONER_TYPE positionerType)
{
  _RTL_SRWLOCK *v2; // rsi
  __int64 v3; // rbx
  unsigned int v5; // ebx

  v2 = (_RTL_SRWLOCK *)&this->gap18;
  v3 = positionerType;
  AcquireSRWLockShared((PSRWLOCK)&this->gap18);
  v5 = *((unsigned __int8 *)&this->marshaller_.ptr_ + v3);
  if ( v2 )
    ReleaseSRWLockShared(v2);
  return v5;
}
