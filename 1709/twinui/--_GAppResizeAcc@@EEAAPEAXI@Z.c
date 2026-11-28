/*
 * XREFs of ??_GAppResizeAcc@@EEAAPEAXI@Z @ 0x180437690
 * Callers:
 *     <none>
 * Callees:
 *     ??1AppResizeAcc@@EEAA@XZ @ 0x1804375D8 (--1AppResizeAcc@@EEAA@XZ.c)
 */

AppResizeAcc *__fastcall AppResizeAcc::`scalar deleting destructor'(AppResizeAcc *this, char a2)
{
  AppResizeAcc::~AppResizeAcc(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
