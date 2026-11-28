/*
 * XREFs of ??_ECAllUpViewHost@@UEAAPEAXI@Z @ 0x1802EB890
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAllUpViewHost@@UEAA@XZ @ 0x1802EB3D0 (--1CAllUpViewHost@@UEAA@XZ.c)
 */

CAllUpViewHost *__fastcall CAllUpViewHost::`vector deleting destructor'(CAllUpViewHost *this, char a2)
{
  CAllUpViewHost::~CAllUpViewHost(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
