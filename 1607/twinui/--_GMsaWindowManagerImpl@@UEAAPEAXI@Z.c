/*
 * XREFs of ??_GMsaWindowManagerImpl@@UEAAPEAXI@Z @ 0x18041F3A0
 * Callers:
 *     ??_EMsaWindowManagerImpl@@WCA@EAAPEAXI@Z @ 0x1801E5890 (--_EMsaWindowManagerImpl@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1MsaWindowManagerImpl@@UEAA@XZ @ 0x18041F028 (--1MsaWindowManagerImpl@@UEAA@XZ.c)
 */

MsaWindowManagerImpl *__fastcall MsaWindowManagerImpl::`scalar deleting destructor'(
        MsaWindowManagerImpl *this,
        char a2)
{
  MsaWindowManagerImpl::~MsaWindowManagerImpl(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
