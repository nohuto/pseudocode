/*
 * XREFs of ??_EEnterpriseChromeServiceProvider@@UEAAPEAXI@Z @ 0x180238210
 * Callers:
 *     ??_EEnterpriseChromeServiceProvider@@WBI@EAAPEAXI@Z @ 0x180104320 (--_EEnterpriseChromeServiceProvider@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1EnterpriseChromeServiceProvider@@UEAA@XZ @ 0x180238084 (--1EnterpriseChromeServiceProvider@@UEAA@XZ.c)
 */

EnterpriseChromeServiceProvider *__fastcall EnterpriseChromeServiceProvider::`vector deleting destructor'(
        EnterpriseChromeServiceProvider *this,
        char a2)
{
  EnterpriseChromeServiceProvider::~EnterpriseChromeServiceProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
