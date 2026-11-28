/*
 * XREFs of ??_EDesktopOperation@@UEAAPEAXI@Z @ 0x180021BC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAppLayoutOperation@@QEAA@XZ @ 0x1800565B4 (--1CAppLayoutOperation@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=5
DesktopOperation *__fastcall DesktopOperation::`vector deleting destructor'(DesktopOperation *this, char a2)
{
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 176));
  *((_DWORD *)this + 43) = -1073741823;
  CAppLayoutOperation::~CAppLayoutOperation((DesktopOperation *)((char *)this + 16));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((char *)this + 8);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
