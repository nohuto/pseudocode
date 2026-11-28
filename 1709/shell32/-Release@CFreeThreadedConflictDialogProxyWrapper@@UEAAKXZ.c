/*
 * XREFs of ?Release@CFreeThreadedConflictDialogProxyWrapper@@UEAAKXZ @ 0x1803E7540
 * Callers:
 *     ?Release@CFreeThreadedConflictDialogProxyWrapper@@W7EAAKXZ @ 0x18011C570 (-Release@CFreeThreadedConflictDialogProxyWrapper@@W7EAAKXZ.c)
 *     ?CreateInstance@CFreeThreadedConflictDialogProxyWrapper@@SAJPEAVCSafeElementProxy@@W4CONFLICT_FILTER@@AEBU_GUID@@PEAPEAX@Z @ 0x1803E5BEC (-CreateInstance@CFreeThreadedConflictDialogProxyWrapper@@SAJPEAVCSafeElementProxy@@W4CONFLICT_FI.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1?$CComPtr@UIUnknown@@@ATL@@QEAA@XZ @ 0x180094E48 (--1-$CComPtr@UIUnknown@@@ATL@@QEAA@XZ.c)
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1803E75A8 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

__int64 __fastcall CFreeThreadedConflictDialogProxyWrapper::Release(CFreeThreadedConflictDialogProxyWrapper *this)
{
  unsigned __int32 v2; // edi
  CSafeElementProxy *v3; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CFreeThreadedConflictDialogProxyWrapper::`vftable'{for `IConflictDialogCallback'};
    *((_QWORD *)this + 1) = &CFreeThreadedConflictDialogProxyWrapper::`vftable'{for `IConflictDialogCallbackMode'};
    v3 = (CSafeElementProxy *)*((_QWORD *)this + 4);
    if ( v3 )
    {
      *((_QWORD *)this + 4) = 0LL;
      CSafeElementProxy::Release(v3);
    }
    ATL::CComPtr<IUnknown>::~CComPtr<IUnknown>((CSparseCallback **)this + 3);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
