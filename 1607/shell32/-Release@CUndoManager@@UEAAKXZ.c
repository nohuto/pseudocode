/*
 * XREFs of ?Release@CUndoManager@@UEAAKXZ @ 0x1800722A0
 * Callers:
 *     CDesktopUndoManager_CreateInstance @ 0x180071C10 (CDesktopUndoManager_CreateInstance.c)
 *     SHCreateThreadUndoManager @ 0x1800720B0 (SHCreateThreadUndoManager.c)
 *     ??1?$CComPtr@UIOleUndoManager@@@ATL@@QEAA@XZ @ 0x180072258 (--1-$CComPtr@UIOleUndoManager@@@ATL@@QEAA@XZ.c)
 *     ?Release@CUndoManager@@W7EAAKXZ @ 0x1801B5F00 (-Release@CUndoManager@@W7EAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CCommonParentUndoUnit@@QEAA@XZ @ 0x18007254C (--1CCommonParentUndoUnit@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CUndoManager::Release(CUndoManager *this)
{
  unsigned __int32 v2; // edi
  __int64 v4; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 41);
  if ( !v2 )
  {
    if ( *((_QWORD *)this + 21) && g_tlsUndoManager != -1 )
      TlsSetValue(g_tlsUndoManager, 0LL);
    v4 = *((_QWORD *)this + 21);
    *((_QWORD *)this + 21) = 0LL;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    *(_QWORD *)this = &CUndoManager::`vftable'{for `IThreadUndoManager'};
    *((_QWORD *)this + 1) = &CUndoManager::`vftable'{for `IClassFactory'};
    CCommonParentUndoUnit::~CCommonParentUndoUnit((CUndoManager *)((char *)this + 88));
    CCommonParentUndoUnit::~CCommonParentUndoUnit((CUndoManager *)((char *)this + 16));
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
