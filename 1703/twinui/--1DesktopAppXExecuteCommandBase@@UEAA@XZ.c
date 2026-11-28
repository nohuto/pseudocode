/*
 * XREFs of ??1DesktopAppXExecuteCommandBase@@UEAA@XZ @ 0x1801BAAEC
 * Callers:
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VDesktopAppXExecuteCommandBase@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1801BAB50 (--_G-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VDesktopAppXExecuteCommandBase@@VNil@.c)
 *     ??_EDesktopAppXExecuteCommandBase@@UEAAPEAXI@Z @ 0x1801BAB90 (--_EDesktopAppXExecuteCommandBase@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall DesktopAppXExecuteCommandBase::~DesktopAppXExecuteCommandBase(DesktopAppXExecuteCommandBase *this)
{
  WindowsDeleteString(this->m_parameterTemplate.hstr_);
  this->m_parameterTemplate.hstr_ = 0LL;
  WindowsDeleteString(this->m_packageRelativeExecutable.hstr_);
  this->m_packageRelativeExecutable.hstr_ = 0LL;
  WindowsDeleteString(this->m_appUserModelId.hstr_);
  this->m_appUserModelId.hstr_ = 0LL;
  LaunchExecuteCommandBase::~LaunchExecuteCommandBase(this);
}
