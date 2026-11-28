/*
 * XREFs of ??_GCShareFlowCF@@EEAAPEAXI@Z @ 0x1804F5700
 * Callers:
 *     <none>
 * Callees:
 *     ??1CShareFlowCF@@EEAA@XZ @ 0x1804F5680 (--1CShareFlowCF@@EEAA@XZ.c)
 */

CShareFlowCF *__fastcall CShareFlowCF::`scalar deleting destructor'(CShareFlowCF *this, char a2)
{
  CShareFlowCF::~CShareFlowCF(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
