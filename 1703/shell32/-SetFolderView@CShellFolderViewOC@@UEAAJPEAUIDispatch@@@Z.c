/*
 * XREFs of ?SetFolderView@CShellFolderViewOC@@UEAAJPEAUIDispatch@@@Z @ 0x180441D80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellFolderViewOC::SetFolderView(CShellFolderViewOC *this, struct IDispatch *a2)
{
  IUnknown **v2; // rbx
  DWORD *pdwCookie; // r14
  unsigned int v6; // esi

  v2 = (IUnknown **)((char *)this + 304);
  pdwCookie = (DWORD *)((char *)this + 312);
  v6 = 0;
  ConnectToConnectionPoint(0LL, &DIID_DShellFolderViewEvents, 0, *((IUnknown **)this + 38), (DWORD *)this + 78, 0LL);
  IUnknown_Set(v2, a2);
  if ( *v2 )
    return (unsigned int)ConnectToConnectionPoint(
                           (IUnknown *)this + 40,
                           &DIID_DShellFolderViewEvents,
                           1,
                           *v2,
                           pdwCookie,
                           0LL);
  return v6;
}
