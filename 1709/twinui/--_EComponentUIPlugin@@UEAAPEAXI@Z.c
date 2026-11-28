/*
 * XREFs of ??_EComponentUIPlugin@@UEAAPEAXI@Z @ 0x1801E826C
 * Callers:
 *     ??_EComponentUIPlugin@@WCI@EAAPEAXI@Z @ 0x180101DB0 (--_EComponentUIPlugin@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1ComponentUIPlugin@@UEAA@XZ @ 0x1801E7D0C (--1ComponentUIPlugin@@UEAA@XZ.c)
 */

ComponentUIPlugin *__fastcall ComponentUIPlugin::`vector deleting destructor'(ComponentUIPlugin *this, char a2)
{
  ComponentUIPlugin::~ComponentUIPlugin(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
