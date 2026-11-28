/*
 * XREFs of ??_GCOperationDataProvider@@AEAAPEAXI@Z @ 0x180162E6C
 * Callers:
 *     ?Release@COperationDataProvider@@UEAAKXZ @ 0x180162AA0 (-Release@COperationDataProvider@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1?$CComPtr@UIUnknown@@@ATL@@QEAA@XZ @ 0x1800C5510 (--1-$CComPtr@UIUnknown@@@ATL@@QEAA@XZ.c)
 */

COperationDataProvider *__fastcall COperationDataProvider::`scalar deleting destructor'(COperationDataProvider *this)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx

  *(_QWORD *)this = &COperationDataProvider::`vftable'{for `IOperationDataReader'};
  *((_QWORD *)this + 1) = &COperationDataProvider::`vftable'{for `IOperationDataWriter'};
  v2 = (void *)*((_QWORD *)this + 12);
  *((_QWORD *)this + 12) = 0LL;
  CoTaskMemFree(v2);
  v3 = (void *)*((_QWORD *)this + 11);
  *((_QWORD *)this + 11) = 0LL;
  CoTaskMemFree(v3);
  v4 = (void *)*((_QWORD *)this + 10);
  *((_QWORD *)this + 10) = 0LL;
  CoTaskMemFree(v4);
  ATL::CComPtr<IUnknown>::~CComPtr<IUnknown>((CSparseCallback **)this + 8);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  CZeroInitNew::operator delete(this);
  return this;
}
