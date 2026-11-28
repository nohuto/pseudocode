/*
 * XREFs of ??_GCFlowBase@@MEAAPEAXI@Z @ 0x1803BEBE0
 * Callers:
 *     <none>
 * Callees:
 *     DllRelease @ 0x180163540 (DllRelease.c)
 */

CFlowBase *__fastcall CFlowBase::`scalar deleting destructor'(CFlowBase *this, char a2)
{
  this->__vftable = (CFlowBase_vtbl *)CFlowBase::`vftable';
  DllRelease();
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
