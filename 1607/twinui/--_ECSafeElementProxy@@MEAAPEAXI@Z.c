/*
 * XREFs of ??_ECSafeElementProxy@@MEAAPEAXI@Z @ 0x1804C9530
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSafeElementProxy@@MEAA@XZ @ 0x1804C9394 (--1CSafeElementProxy@@MEAA@XZ.c)
 */

CSafeElementProxy *__fastcall CSafeElementProxy::`vector deleting destructor'(CSafeElementProxy *this, char a2)
{
  CSafeElementProxy::~CSafeElementProxy(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
