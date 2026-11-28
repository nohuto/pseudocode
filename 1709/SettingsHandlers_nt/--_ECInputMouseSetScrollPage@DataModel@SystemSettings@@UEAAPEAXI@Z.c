/*
 * XREFs of ??_ECInputMouseSetScrollPage@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801853D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInputMouseSetScrollPage@DataModel@SystemSettings@@UEAA@XZ @ 0x180185278 (--1CInputMouseSetScrollPage@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CInputMouseSetScrollPage *__fastcall SystemSettings::DataModel::CInputMouseSetScrollPage::`vector deleting destructor'(
        SystemSettings::DataModel::CInputMouseSetScrollPage *this,
        char a2)
{
  SystemSettings::DataModel::CInputMouseSetScrollPage::~CInputMouseSetScrollPage(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
