/*
 * XREFs of ??_ECAllUpViewHost@@UEAAPEAXI@Z @ 0x180318A60
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAllUpViewHost@@UEAA@XZ @ 0x1803185A4 (--1CAllUpViewHost@@UEAA@XZ.c)
 */

CAllUpViewHost *__fastcall CAllUpViewHost::`vector deleting destructor'(CAllUpViewHost *this, char a2)
{
  CAllUpViewHost::~CAllUpViewHost(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
