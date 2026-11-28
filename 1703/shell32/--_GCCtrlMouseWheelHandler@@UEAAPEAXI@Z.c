/*
 * XREFs of ??_GCCtrlMouseWheelHandler@@UEAAPEAXI@Z @ 0x1803482F0
 * Callers:
 *     ??_ECCtrlMouseWheelHandler@@WBA@EAAPEAXI@Z @ 0x1801189C0 (--_ECCtrlMouseWheelHandler@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800243BC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CCtrlMouseWheelHandler *__fastcall CCtrlMouseWheelHandler::`scalar deleting destructor'(
        CCtrlMouseWheelHandler *this,
        char a2)
{
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IShellItemArray>((__int64 *)this + 3);
  *(_QWORD *)this = &CTRefBase<CCtrlMouseWheelHandler,IDispatch,CTRefBase_NoModuleLifetimePolicy>::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
