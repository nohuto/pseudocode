/*
 * XREFs of ?_OnNavigateToView@NotesManager@@AEAAJPEBUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18044BE58
 * Callers:
 *     ?Invoke@NotesManager@@EEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@34567@@Z @ 0x180442AB0 (-Invoke@NotesManager@@EEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@P.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NotesManager::_OnNavigateToView(
        NotesManager *this,
        const struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *a2)
{
  signed __int32 v2; // eax
  signed __int32 v3; // ett

  if ( !*((_BYTE *)this + 224) && *((_QWORD *)this + 22) )
  {
    _m_prefetchw((char *)this + 204);
    v2 = *((_DWORD *)this + 51);
    do
    {
      v3 = v2;
      v2 = _InterlockedCompareExchange((volatile signed __int32 *)this + 51, v2, v2);
    }
    while ( v3 != v2 );
    if ( !v2 )
      _InterlockedExchange((volatile __int32 *)this + 52, 0);
    SwitchToThisWindow(*((HWND *)this + 22), 1);
  }
  return 0LL;
}
