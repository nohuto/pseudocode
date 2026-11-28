/*
 * XREFs of ??_ECReadingPaneHostUpdateWorkItem@@EEAAPEAXI@Z @ 0x1804093E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C45E0 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CComPtr@UIPropertyBag@@@ATL@@QEAA@XZ @ 0x1800D0758 (--1-$CComPtr@UIPropertyBag@@@ATL@@QEAA@XZ.c)
 */

CReadingPaneHostUpdateWorkItem *__fastcall CReadingPaneHostUpdateWorkItem::`vector deleting destructor'(
        CReadingPaneHostUpdateWorkItem *this,
        char a2)
{
  *(_QWORD *)this = &CReadingPaneHostUpdateWorkItem::`vftable';
  ATL::CComPtr<IPropertyBag>::~CComPtr<IPropertyBag>((CCallbackPropertyBag **)this + 13);
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((__int64 *)this + 9);
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((__int64 *)this + 8);
  *(_QWORD *)this = &CFrameWorkItem::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
