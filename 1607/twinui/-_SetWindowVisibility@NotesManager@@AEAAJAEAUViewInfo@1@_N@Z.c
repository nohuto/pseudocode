/*
 * XREFs of ?_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_N@Z @ 0x18044D7B8
 * Callers:
 *     ?SetWindowVisibility@NotesManager@@EEAAJIH@Z @ 0x1804451F0 (-SetWindowVisibility@NotesManager@@EEAAJIH@Z.c)
 *     ?_ShowAsStandalone@NotesManager@@AEAAJAEBUViewInfo@1@I@Z @ 0x18044D930 (-_ShowAsStandalone@NotesManager@@AEAAJAEBUViewInfo@1@I@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z @ 0x180166894 (--0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1801668B8 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802F6660 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_HideView@NotesManager@@CAJAEBUViewInfo@1@@Z @ 0x18044B014 (-_HideView@NotesManager@@CAJAEBUViewInfo@1@@Z.c)
 *     ?_ShowView@NotesManager@@AEAAJAEBUViewInfo@1@@Z @ 0x18044DDB0 (-_ShowView@NotesManager@@AEAAJAEBUViewInfo@1@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_SetWindowVisibility(NotesManager *this, RTL_SRWLOCK *a2, char a3)
{
  PVOID Ptr; // rbx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  const char *v9; // r9
  int v11; // eax
  RTL_SRWLOCK *v12; // [rsp+20h] [rbp-28h] BYREF
  HWND hWnd[4]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v15; // [rsp+68h] [rbp+20h] BYREF

  hWnd[1] = (HWND)-2LL;
  if ( !a3 )
  {
    v11 = NotesManager::_HideView((const struct ViewInfo *)a2);
    v7 = v11;
    if ( v11 >= 0 )
      return 0LL;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCB9,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v11);
    return v7;
  }
  CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v12, a2 + 6);
  BYTE5(a2[1].Ptr) = 1;
  if ( BYTE4(a2[1].Ptr) )
  {
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v12);
    v15 = 0LL;
    Ptr = a2[3].Ptr;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v15);
    v6 = (*(__int64 (__fastcall **)(PVOID, __int64 *))(*(_QWORD *)Ptr + 32LL))(Ptr, &v15);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v15 + 24LL))(v15, hWnd);
      v7 = v6;
      if ( v6 >= 0 )
      {
        if ( !SetForegroundWindow(hWnd[0]) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0xCB3,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v9);
        v6 = NotesManager::_ShowView(this, (const struct ViewInfo *)a2);
        v7 = v6;
        if ( v6 >= 0 )
        {
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v15);
          return 0LL;
        }
        v8 = 3253LL;
      }
      else
      {
        v8 = 3250LL;
      }
    }
    else
    {
      v8 = 3247LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v6);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v15);
    return v7;
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v12);
  return 0LL;
}
