/*
 * XREFs of ?_HandleViewPendingWork@NotesManager@@AEAAJAEBUViewInfo@1@@Z @ 0x18044AD18
 * Callers:
 *     ?_ShowView@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18044DFD8 (-_ShowView@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z @ 0x180166894 (--0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1801668B8 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?SetWindowVisibility@NotesManager@@EEAAJIH@Z @ 0x1804451F0 (-SetWindowVisibility@NotesManager@@EEAAJIH@Z.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x1804475E4 (_anonymous_namespace_--WindowFromViewWrapper.c)
 *     ?_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z @ 0x18044D720 (-_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z.c)
 *     ?_ShowAsStandalone@NotesManager@@AEAAJAEBUViewInfo@1@I@Z @ 0x18044D930 (-_ShowAsStandalone@NotesManager@@AEAAJAEBUViewInfo@1@I@Z.c)
 *     ?_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z @ 0x18044EAF8 (-_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_HandleViewPendingWork(RTL_SRWLOCK *this, const struct ViewInfo *a2)
{
  __int64 v4; // rdi
  unsigned int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // rdx
  _DWORD *Ptr; // rax
  _DWORD *i; // rdx
  char *v11; // r8
  char *v12; // rdx
  char *v13; // rcx
  NotesManager *v14; // rcx
  unsigned int v15; // esi
  int v16; // eax
  unsigned int v17; // edi
  int v18; // eax
  int v19; // eax
  int v20; // edi
  int v21; // eax
  _BYTE v22[36]; // [rsp+28h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  RTL_SRWLOCK *v24; // [rsp+68h] [rbp+18h] BYREF

  v4 = anonymous_namespace_::WindowFromViewWrapper(*((int (__fastcall ****)(_QWORD, GUID *, __int64 *))a2 + 2));
  if ( !v4 )
  {
    v5 = -2147418113;
    v6 = 2147549183LL;
    v7 = 4434LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)v6);
    return v5;
  }
  CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v24, this + 53);
  Ptr = this[48].Ptr;
  for ( i = this[47].Ptr; i != Ptr && v4 != ~i[2]; i += 9 )
    ;
  if ( i != Ptr )
  {
    *(_OWORD *)v22 = *(_OWORD *)i;
    *(_OWORD *)&v22[16] = *((_OWORD *)i + 1);
    *(_DWORD *)&v22[32] = i[8];
    v11 = (char *)this[48].Ptr;
    v12 = (char *)(i + 9);
    if ( v12 != v11 )
    {
      v13 = v12 - 36;
      do
      {
        *(_OWORD *)v13 = *(_OWORD *)v12;
        *((_OWORD *)v13 + 1) = *((_OWORD *)v12 + 1);
        *((_DWORD *)v13 + 8) = *((_DWORD *)v12 + 8);
        v12 += 36;
        v13 += 36;
      }
      while ( v12 != v11 );
    }
    this[48].Ptr = (char *)this[48].Ptr - 36;
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v24);
    if ( v22[0] )
    {
      v15 = *(_DWORD *)&v22[8];
      v16 = NotesManager::_SetViewSizeAndPosition(
              (NotesManager *)this,
              *(unsigned int *)&v22[8],
              *(struct tagSIZE *)&v22[12],
              *(struct tagPOINT *)&v22[28]);
      v17 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x116A,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)v16);
        return v17;
      }
    }
    else
    {
      if ( v22[3] )
      {
        v18 = NotesManager::_TrySetSize(v14, a2, (const struct tagSIZE *)&v22[20], 0LL);
        if ( v18 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1170,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)v18);
      }
      if ( v22[2] )
      {
        v19 = NotesManager::_ShowAsStandalone((NotesManager *)this, a2, *(unsigned int *)&v22[4]);
        v20 = v19;
        if ( v19 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1175,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)v19);
        if ( !v20 )
          return 0LL;
      }
      v15 = *(_DWORD *)&v22[8];
    }
    v21 = NotesManager::SetWindowVisibility((NotesManager *)&this[14], v15, 1);
    v5 = v21;
    if ( v21 < 0 )
    {
      v6 = (unsigned int)v21;
      v7 = 4476LL;
      goto LABEL_3;
    }
    return 0LL;
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v24);
  return 0LL;
}
