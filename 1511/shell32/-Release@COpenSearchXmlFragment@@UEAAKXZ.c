/*
 * XREFs of ?Release@COpenSearchXmlFragment@@UEAAKXZ @ 0x1804D2DA0
 * Callers:
 *     ?Release@COpenSearchXmlFragment@@W7EAAKXZ @ 0x180183140 (-Release@COpenSearchXmlFragment@@W7EAAKXZ.c)
 *     ?s_CreateInstance@COpenSearchXmlFragment@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1804D46BC (-s_CreateInstance@COpenSearchXmlFragment@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1?$CComPtr@UIUnknown@@@ATL@@QEAA@XZ @ 0x1800BEBE8 (--1-$CComPtr@UIUnknown@@@ATL@@QEAA@XZ.c)
 */

__int64 __fastcall COpenSearchXmlFragment::Release(COpenSearchXmlFragment *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &COpenSearchXmlFragment::`vftable'{for `IObjectWithPropertyStore'};
    *((_QWORD *)this + 1) = &COpenSearchXmlFragment::`vftable'{for `IObjectWithUnmappedXml'};
    ATL::CComPtr<IUnknown>::~CComPtr<IUnknown>((CSparseCallback **)this + 4);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((_QWORD *)this + 3);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
