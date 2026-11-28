/*
 * XREFs of ??_EOOBEExperienceManager@@UEAAPEAXI@Z @ 0x18033CC78
 * Callers:
 *     ??_EOOBEExperienceManager@@WDA@EAAPEAXI@Z @ 0x180108700 (--_EOOBEExperienceManager@@WDA@EAAPEAXI@Z.c)
 * Callees:
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800AA168 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFullscreenCXHExperienceManagerBase@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18033C234 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFullscreenCXHExperience.c)
 */

OOBEExperienceManager *__fastcall OOBEExperienceManager::`vector deleting destructor'(
        OOBEExperienceManager *this,
        char a2)
{
  void *m_ptr; // rcx

  m_ptr = this->m_unregisterHotkeyEvent.m_ptr;
  if ( m_ptr )
    wil::details::CloseHandle(m_ptr);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,FullscreenCXHExperienceManagerBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,FullscreenCXHExperienceManagerBase>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
