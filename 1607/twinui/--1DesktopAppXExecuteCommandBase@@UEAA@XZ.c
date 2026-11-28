/*
 * XREFs of ??1DesktopAppXExecuteCommandBase@@UEAA@XZ @ 0x1802C2D30
 * Callers:
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VDesktopAppXExecuteCommandBase@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1802C2E40 (--_G-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VDesktopAppXExecuteCommandBase@@VNil@.c)
 *     ??_EDesktopAppXExecuteCommandBase@@UEAAPEAXI@Z @ 0x1802C2E80 (--_EDesktopAppXExecuteCommandBase@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=6
void __fastcall DesktopAppXExecuteCommandBase::~DesktopAppXExecuteCommandBase(HSTRING *this)
{
  WindowsDeleteString(this[22]);
  this[22] = 0LL;
  WindowsDeleteString(this[21]);
  this[21] = 0LL;
  WindowsDeleteString(this[20]);
  this[20] = 0LL;
  LaunchExecuteCommandBase::~LaunchExecuteCommandBase((LaunchExecuteCommandBase *)this);
}
