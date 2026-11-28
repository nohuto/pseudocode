/*
 * XREFs of ??1CCommandStateBase@@MEAA@XZ @ 0x1800C5730
 * Callers:
 *     ??_GCSyncCommandState@@UEAAPEAXI@Z @ 0x1800C57E0 (--_GCSyncCommandState@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIPropertyBag@@@ATL@@QEAA@XZ @ 0x18010FC10 (--1-$CComPtr@UIPropertyBag@@@ATL@@QEAA@XZ.c)
 */

void __fastcall CCommandStateBase::~CCommandStateBase(CCommandStateBase *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CCommandStateBase::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CCommandStateBase::`vftable'{for `IExplorerCommandState'};
  *((_QWORD *)this + 3) = &CCommandStateBase::`vftable'{for `IInitializeCommand'};
  v2 = (void *)*((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = 0LL;
  CoTaskMemFree(v2);
  ATL::CComPtr<IPropertyBag>::~CComPtr<IPropertyBag>((char *)this + 40);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 8);
}
