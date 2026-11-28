/*
 * XREFs of ??_EComponentUIPlugin@@UEAAPEAXI@Z @ 0x180304984
 * Callers:
 *     ??_EComponentUIPlugin@@WCA@EAAPEAXI@Z @ 0x1801DF050 (--_EComponentUIPlugin@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1ComponentUIPlugin@@UEAA@XZ @ 0x180304810 (--1ComponentUIPlugin@@UEAA@XZ.c)
 */

ComponentUIPlugin *__fastcall ComponentUIPlugin::`vector deleting destructor'(ComponentUIPlugin *this, char a2)
{
  ComponentUIPlugin::~ComponentUIPlugin(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
