/*
 * XREFs of ??_GDisplayDataSingletonBase@@UEAAPEAXI@Z @ 0x1800BE270
 * Callers:
 *     <none>
 * Callees:
 *     ??1DisplayDataSingletonBase@@UEAA@XZ @ 0x1800BD3C8 (--1DisplayDataSingletonBase@@UEAA@XZ.c)
 */

DisplayDataSingletonBase *__fastcall DisplayDataSingletonBase::`scalar deleting destructor'(
        DisplayDataSingletonBase *this,
        char a2)
{
  DisplayDataSingletonBase::~DisplayDataSingletonBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
