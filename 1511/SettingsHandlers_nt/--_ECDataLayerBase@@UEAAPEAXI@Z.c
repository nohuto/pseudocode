/*
 * XREFs of ??_ECDataLayerBase@@UEAAPEAXI@Z @ 0x1801FE4F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDataLayerBase@@UEAA@XZ @ 0x1801FE428 (--1CDataLayerBase@@UEAA@XZ.c)
 */

CDataLayerBase *__fastcall CDataLayerBase::`vector deleting destructor'(CDataLayerBase *this, char a2)
{
  CDataLayerBase::~CDataLayerBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
