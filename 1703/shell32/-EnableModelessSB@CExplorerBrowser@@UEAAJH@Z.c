/*
 * XREFs of ?EnableModelessSB@CExplorerBrowser@@UEAAJH@Z @ 0x180237D00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CExplorerBrowser::EnableModelessSB(CExplorerBrowser *this, int a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // eax

  v4 = 0;
  if ( a2 )
    --*((_DWORD *)this + 100);
  else
    ++*((_DWORD *)this + 100);
  LOBYTE(v4) = *((_DWORD *)this + 100) == 0;
  IUnknown_EnableModeless(*((_QWORD *)this + 13), v4, a3, a4);
  return 0LL;
}
