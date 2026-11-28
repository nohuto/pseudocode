/*
 * XREFs of ?AddWndRef@CImpWorkerWndProc@@AEAAXXZ @ 0x1804106D8
 * Callers:
 *     ?s_WndProc@CImpWorkerWndProc@@KA_JPEAUHWND__@@I_K_J@Z @ 0x180065340 (-s_WndProc@CImpWorkerWndProc@@KA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnWindowCreated@CImpWorkerWndProc@@AEAAXXZ @ 0x18041083C (-OnWindowCreated@CImpWorkerWndProc@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CImpWorkerWndProc::AddWndRef(HANDLE *this)
{
  if ( *((_BYTE *)this + 16) )
  {
    if ( ++*((_DWORD *)this + 5) == 1 )
      ResetEvent(this[3]);
  }
}
