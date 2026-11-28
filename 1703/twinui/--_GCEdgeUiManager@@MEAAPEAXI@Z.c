/*
 * XREFs of ??_GCEdgeUiManager@@MEAAPEAXI@Z @ 0x18024F9C0
 * Callers:
 *     ??_ECEdgeUiManager@@OBA@EAAPEAXI@Z @ 0x18012F420 (--_ECEdgeUiManager@@OBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CEdgeUiManager@@MEAA@XZ @ 0x18024F6C8 (--1CEdgeUiManager@@MEAA@XZ.c)
 */

CEdgeUiManager *__fastcall CEdgeUiManager::`scalar deleting destructor'(CEdgeUiManager *this, char a2)
{
  CEdgeUiManager::~CEdgeUiManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
