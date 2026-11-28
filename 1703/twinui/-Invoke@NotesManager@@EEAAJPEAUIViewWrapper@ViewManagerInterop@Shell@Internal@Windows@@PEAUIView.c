/*
 * XREFs of ?Invoke@NotesManager@@EEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x180347850
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_OnNavigateToView@NotesManager@@AEAAJPEBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180362A88 (-_OnNavigateToView@NotesManager@@AEAAJPEBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows.c)
 *     ?_OnViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180362B5C (-_OnViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@.c)
 *     ?_OnViewDestroyed@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180362D08 (-_OnViewDestroyed@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@.c)
 */

HRESULT __fastcall NotesManager::Invoke(
        NotesManager *this,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *view,
        Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *args)
{
  HRESULT v5; // eax
  HRESULT v6; // esi
  void *retaddr; // [rsp+28h] [rbp+0h]
  Windows::Internal::Shell::ViewManagerInterop::ViewEventType type; // [rsp+40h] [rbp+18h] BYREF

  v5 = args->get_EventType(args, &type);
  v6 = v5;
  if ( v5 >= 0 )
  {
    if ( type )
    {
      if ( type == ViewEventType_RequestNavigateToView )
      {
        return NotesManager::_OnNavigateToView((NotesManager *)((char *)this - 104), view);
      }
      else if ( type == ViewEventType_ViewDestroyed )
      {
        return NotesManager::_OnViewDestroyed((NotesManager *)((char *)this - 104), view);
      }
      else
      {
        return 0;
      }
    }
    else
    {
      return NotesManager::_OnViewCreated((NotesManager *)((char *)this - 104), view);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xB09u,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v5);
    return v6;
  }
}
