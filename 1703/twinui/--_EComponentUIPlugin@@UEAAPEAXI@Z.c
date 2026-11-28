/*
 * XREFs of ??_EComponentUIPlugin@@UEAAPEAXI@Z @ 0x18020693C
 * Callers:
 *     ??_EComponentUIPlugin@@WCA@EAAPEAXI@Z @ 0x18012D030 (--_EComponentUIPlugin@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1ComponentUIPlugin@@UEAA@XZ @ 0x18020640C (--1ComponentUIPlugin@@UEAA@XZ.c)
 */

ComponentUIPlugin *__fastcall ComponentUIPlugin::`vector deleting destructor'(ComponentUIPlugin *this, char a2)
{
  ComponentUIPlugin::~ComponentUIPlugin(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
