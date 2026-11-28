/*
 * XREFs of ??_ECEdgeUiInput@@EEAAPEAXI@Z @ 0x180251FF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CEdgeUiInput@@EEAA@XZ @ 0x180251F00 (--1CEdgeUiInput@@EEAA@XZ.c)
 */

CEdgeUiInput *__fastcall CEdgeUiInput::`vector deleting destructor'(CEdgeUiInput *this, char a2)
{
  CEdgeUiInput::~CEdgeUiInput(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
