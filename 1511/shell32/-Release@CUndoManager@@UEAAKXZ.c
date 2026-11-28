/*
 * XREFs of ?Release@CUndoManager@@UEAAKXZ @ 0x180006DE0
 * Callers:
 *     CDesktopUndoManager_CreateInstance @ 0x180006850 (CDesktopUndoManager_CreateInstance.c)
 *     SHCreateThreadUndoManager @ 0x180006D20 (SHCreateThreadUndoManager.c)
 *     ??1?$CComPtr@UIOleUndoManager@@@ATL@@QEAA@XZ @ 0x180006D9C (--1-$CComPtr@UIOleUndoManager@@@ATL@@QEAA@XZ.c)
 *     ?Release@CUndoManager@@W7EAAKXZ @ 0x180178450 (-Release@CUndoManager@@W7EAAKXZ.c)
 * Callees:
 *     ??1CCommonParentUndoUnit@@QEAA@XZ @ 0x180007110 (--1CCommonParentUndoUnit@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CUndoManager::Release(CUndoManager *this)
{
  unsigned __int32 v2; // esi
  __int64 v4; // r14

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
