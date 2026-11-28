/*
 * XREFs of ??_ECAppsFolderVerbExecute@@MEAAPEAXI@Z @ 0x1803EBA40
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAppsFolderVerbExecute@@MEAA@XZ @ 0x1803EB9F8 (--1CAppsFolderVerbExecute@@MEAA@XZ.c)
 */

CAppsFolderVerbExecute *__fastcall CAppsFolderVerbExecute::`vector deleting destructor'(
        CAppsFolderVerbExecute *this,
        char a2)
{
  CAppsFolderVerbExecute::~CAppsFolderVerbExecute(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
