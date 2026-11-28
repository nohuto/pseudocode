/*
 * XREFs of ?_OnInvokeCommand@CLocationContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804DD540
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     ??_GCRemoveLocationTask@@QEAAPEAXI@Z @ 0x1804DD3C8 (--_GCRemoveLocationTask@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CLocationContextMenu::_OnInvokeCommand(
        CLocationContextMenu *this,
        int a2,
        struct _CMINVOKECOMMANDINFO *a3)
{
  HRESULT Error; // ebx
  LPITEMIDLIST *v5; // rax
  LPITEMIDLIST *v6; // rdi
  IUnknown *v7; // rsi

  if ( a2 == 17 )
  {
    v5 = (LPITEMIDLIST *)DirectUI::HAllocAndZero((DirectUI *)0x10);
    v6 = v5;
    if ( v5 )
    {
      v7 = (IUnknown *)*((_QWORD *)this + 8);
      Error = SHGetIDListFromObject(*((IUnknown **)this + 7), v5);
      if ( Error >= 0 )
        Error = SHGetIDListFromObject(v7, v6 + 1);
      if ( Error >= 0 )
      {
        if ( SHCreateThread(CRemoveLocationTask::s_RemoveLocation, v6, 8u, 0LL) )
          return 0;
        Error = ResultFromKnownLastError();
        if ( Error >= 0 )
          return (unsigned int)Error;
      }
      CRemoveLocationTask::`scalar deleting destructor'((LPVOID *)v6);
      return (unsigned int)Error;
    }
    return (unsigned int)-2147024882;
  }
  else
  {
    return (unsigned int)-2147467259;
  }
}
