/*
 * XREFs of ?_InvokeContextMenuVerbOnSelection@CDefView@@AEAAJPEBDI@Z @ 0x1802B83C0
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180087470 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?InvokeVerbOnSelection@CDefView@@UEAAJPEBD@Z @ 0x1802AC7A0 (-InvokeVerbOnSelection@CDefView@@UEAAJPEBD@Z.c)
 *     ?OnActivateSelection@CDefView@@UEAAJK@Z @ 0x1802AD350 (-OnActivateSelection@CDefView@@UEAAJK@Z.c)
 * Callees:
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x180161D84 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 */

__int64 __fastcall CDefView::_InvokeContextMenuVerbOnSelection(CDefView *this, const char *a2, int a3)
{
  __int64 result; // rax
  PSTR v7; // rax

  result = 2147500037LL;
  if ( !*((_DWORD *)this + 348) )
    return CDefView::_InvokeContextMenuVerbOnSelectionWorker((IUnknown ***)this, a2, a3);
  if ( *((_DWORD *)this + 349) )
    return result;
  LocalFree(*((HLOCAL *)this + 176));
  *((_QWORD *)this + 176) = 0LL;
  result = 0LL;
  if ( !a2 )
    goto LABEL_6;
  v7 = StrDupA(a2);
  *((_QWORD *)this + 176) = v7;
  if ( v7 )
  {
    result = 0LL;
LABEL_6:
    *((_DWORD *)this + 349) = 1;
    *((_DWORD *)this + 350) = a3;
    return result;
  }
  return 2147942414LL;
}
