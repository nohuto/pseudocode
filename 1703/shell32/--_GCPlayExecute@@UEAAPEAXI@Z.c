/*
 * XREFs of ??_GCPlayExecute@@UEAAPEAXI@Z @ 0x18021E4E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1?$CComPtr@UIPropertyBag@@@ATL@@QEAA@XZ @ 0x1800BA2C4 (--1-$CComPtr@UIPropertyBag@@@ATL@@QEAA@XZ.c)
 *     ??1CExecuteCommandBase@@MEAA@XZ @ 0x180100EA4 (--1CExecuteCommandBase@@MEAA@XZ.c)
 */

CPlayExecute *__fastcall CPlayExecute::`scalar deleting destructor'(CPlayExecute *this, char a2)
{
  void *v4; // rcx

  v4 = (void *)*((_QWORD *)this + 16);
  *((_QWORD *)this + 16) = 0LL;
  CoTaskMemFree(v4);
  ATL::CComPtr<IPropertyBag>::~CComPtr<IPropertyBag>((CCallbackPropertyBag **)this + 15);
  CExecuteCommandBase::~CExecuteCommandBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
