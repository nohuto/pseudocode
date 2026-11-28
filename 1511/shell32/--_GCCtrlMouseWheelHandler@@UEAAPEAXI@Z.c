/*
 * XREFs of ??_GCCtrlMouseWheelHandler@@UEAAPEAXI@Z @ 0x1803C6AD0
 * Callers:
 *     ??_ECCtrlMouseWheelHandler@@WBA@EAAPEAXI@Z @ 0x18017DC50 (--_ECCtrlMouseWheelHandler@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800A8ED8 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

CCtrlMouseWheelHandler *__fastcall CCtrlMouseWheelHandler::`scalar deleting destructor'(
        CCtrlMouseWheelHandler *this,
        char a2)
{
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((CRecycleBinManager **)this + 3);
  *(_QWORD *)this = &CTRefBase<CCtrlMouseWheelHandler,IDispatch,CTRefBase_NoModuleLifetimePolicy>::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
