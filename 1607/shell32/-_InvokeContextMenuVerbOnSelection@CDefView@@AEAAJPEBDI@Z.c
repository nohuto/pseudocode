/*
 * XREFs of ?_InvokeContextMenuVerbOnSelection@CDefView@@AEAAJPEBDI@Z @ 0x18015C710
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800B7160 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnActivateSelection@CDefView@@UEAAJK@Z @ 0x18015CB30 (-OnActivateSelection@CDefView@@UEAAJK@Z.c)
 *     ?InvokeVerbOnSelection@CDefView@@UEAAJPEBD@Z @ 0x1802826D0 (-InvokeVerbOnSelection@CDefView@@UEAAJPEBD@Z.c)
 * Callees:
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x180197A68 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 */

__int64 __fastcall CDefView::_InvokeContextMenuVerbOnSelection(HLOCAL *this, const char *a2, unsigned int a3)
{
  __int64 result; // rax
  PSTR v7; // rax

  result = 2147500037LL;
  if ( !*((_DWORD *)this + 348) )
    return CDefView::_InvokeContextMenuVerbOnSelectionWorker((CDefView *)this, a2, a3);
  if ( !*((_DWORD *)this + 349) )
  {
    LocalFree(this[176]);
    this[176] = 0LL;
    result = 0LL;
    if ( a2 )
    {
      v7 = StrDupA(a2);
      this[176] = v7;
      if ( !v7 )
        return 2147942414LL;
      result = 0LL;
    }
    *((_DWORD *)this + 349) = 1;
    *((_DWORD *)this + 350) = a3;
  }
  return result;
}
