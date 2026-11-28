/*
 * XREFs of ??_ECSafeElementProxy@@MEAAPEAXI@Z @ 0x1803E1A00
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSafeElementProxy@@MEAA@XZ @ 0x1803E1804 (--1CSafeElementProxy@@MEAA@XZ.c)
 */

CSafeElementProxy *__fastcall CSafeElementProxy::`vector deleting destructor'(CSafeElementProxy *this, char a2)
{
  CSafeElementProxy::~CSafeElementProxy(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
