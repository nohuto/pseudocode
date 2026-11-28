/*
 * XREFs of ??_ECEdgeUiDeviceManager@@EEAAPEAXI@Z @ 0x18024F11C
 * Callers:
 *     ??_ECEdgeUiDeviceManager@@GBA@EAAPEAXI@Z @ 0x18012F390 (--_ECEdgeUiDeviceManager@@GBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CEdgeUiDeviceManager@@EEAA@XZ @ 0x18024F060 (--1CEdgeUiDeviceManager@@EEAA@XZ.c)
 */

CEdgeUiDeviceManager *__fastcall CEdgeUiDeviceManager::`vector deleting destructor'(
        CEdgeUiDeviceManager *this,
        char a2)
{
  CEdgeUiDeviceManager::~CEdgeUiDeviceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
