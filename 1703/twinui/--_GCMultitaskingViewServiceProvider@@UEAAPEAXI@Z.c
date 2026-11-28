/*
 * XREFs of ??_GCMultitaskingViewServiceProvider@@UEAAPEAXI@Z @ 0x180312FE4
 * Callers:
 *     ??_ECMultitaskingViewServiceProvider@@WBA@EAAPEAXI@Z @ 0x180132880 (--_ECMultitaskingViewServiceProvider@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CMultitaskingViewServiceProvider@@UEAA@XZ @ 0x180312E40 (--1CMultitaskingViewServiceProvider@@UEAA@XZ.c)
 */

CMultitaskingViewServiceProvider *__fastcall CMultitaskingViewServiceProvider::`scalar deleting destructor'(
        CMultitaskingViewServiceProvider *this,
        char a2)
{
  CMultitaskingViewServiceProvider::~CMultitaskingViewServiceProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
