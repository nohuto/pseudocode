/*
 * XREFs of ??_ECAssociationLaunchExecuteCommand@@UEAAPEAXI@Z @ 0x180019A00
 * Callers:
 *     <none>
 * Callees:
 *     ??1LaunchExecuteCommandBase@@UEAA@XZ @ 0x18001A084 (--1LaunchExecuteCommandBase@@UEAA@XZ.c)
 */

CAssociationLaunchExecuteCommand *__fastcall CAssociationLaunchExecuteCommand::`vector deleting destructor'(
        CAssociationLaunchExecuteCommand *this,
        char a2)
{
  WindowsDeleteString(this->m_packageId.hstr_);
  this->m_packageId.hstr_ = 0LL;
  WindowsDeleteString(this->m_extensionId.hstr_);
  this->m_extensionId.hstr_ = 0LL;
  WindowsDeleteString(this->m_activatableClassId.hstr_);
  this->m_activatableClassId.hstr_ = 0LL;
  this->refcount_ = -1073741823;
  LaunchExecuteCommandBase::~LaunchExecuteCommandBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
