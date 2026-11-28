/*
 * XREFs of ?EnableModelessSB@CExplorerBrowser@@UEAAJH@Z @ 0x1802E58C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CExplorerBrowser::EnableModelessSB(CExplorerBrowser *this, int a2)
{
  unsigned int v2; // eax

  v2 = 0;
  if ( a2 )
    --*((_DWORD *)this + 100);
  else
    ++*((_DWORD *)this + 100);
  LOBYTE(v2) = *((_DWORD *)this + 100) == 0;
  IUnknown_EnableModeless(*((_QWORD *)this + 13), v2);
  return 0LL;
}
