/*
 * XREFs of ?_UnRegisterForLayoutChanges@NotesManager@@AEAAJXZ @ 0x18044EDB8
 * Callers:
 *     ?MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ @ 0x180443450 (-MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ.c)
 *     ?UnsubscribeFromServices@NotesManager@@EEAAJPEAUIServiceProvider@@@Z @ 0x1804474D0 (-UnsubscribeFromServices@NotesManager@@EEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_GetLayoutManager@NotesManager@@AEAAJPEAPEAUIImmersiveLayout@@@Z @ 0x180449B7C (-_GetLayoutManager@NotesManager@@AEAAJPEAPEAUIImmersiveLayout@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_UnRegisterForLayoutChanges(NotesManager *this)
{
  int LayoutManager; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IImmersiveLayout *v7; // [rsp+40h] [rbp+8h] BYREF

  if ( !*((_DWORD *)this + 64) )
    return 0LL;
  v7 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v7);
  LayoutManager = NotesManager::_GetLayoutManager(this, &v7);
  v4 = LayoutManager;
  if ( LayoutManager >= 0 )
  {
    LayoutManager = (*(__int64 (__fastcall **)(struct IImmersiveLayout *, _QWORD))(*(_QWORD *)v7 + 48LL))(
                      v7,
                      *((unsigned int *)this + 64));
    v4 = LayoutManager;
    if ( LayoutManager >= 0 )
    {
      *((_DWORD *)this + 64) = 0;
      v4 = 0;
      goto LABEL_9;
    }
    v5 = 4544LL;
  }
  else
  {
    v5 = 4543LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)LayoutManager);
LABEL_9:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v7);
  return v4;
}
