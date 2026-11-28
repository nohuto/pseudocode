/*
 * XREFs of ??_GCCtrlMouseWheelHandler@@UEAAPEAXI@Z @ 0x1803D7710
 * Callers:
 *     ??_ECCtrlMouseWheelHandler@@WBA@EAAPEAXI@Z @ 0x1801B9AF0 (--_ECCtrlMouseWheelHandler@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1801202EC (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

CCtrlMouseWheelHandler *__fastcall CCtrlMouseWheelHandler::`scalar deleting destructor'(
        CCtrlMouseWheelHandler *this,
        char a2)
{
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((CPropertyValue **)this + 3);
  *(_QWORD *)this = &CTRefBase<CCtrlMouseWheelHandler,IDispatch,CTRefBase_NoModuleLifetimePolicy>::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
