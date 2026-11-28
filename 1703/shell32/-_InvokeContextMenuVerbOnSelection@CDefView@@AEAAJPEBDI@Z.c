/*
 * XREFs of ?_InvokeContextMenuVerbOnSelection@CDefView@@AEAAJPEBDI@Z @ 0x1801D10EC
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18003C928 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?InvokeVerbOnSelection@CDefView@@UEAAJPEBD@Z @ 0x1801C3C30 (-InvokeVerbOnSelection@CDefView@@UEAAJPEBD@Z.c)
 *     ?OnActivateSelection@CDefView@@UEAAJK@Z @ 0x1801C4F40 (-OnActivateSelection@CDefView@@UEAAJK@Z.c)
 * Callees:
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x1801042D4 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 */

__int64 __fastcall CDefView::_InvokeContextMenuVerbOnSelection(CDefView *this, const char *a2, int a3)
{
  __int64 result; // rax
  PSTR v7; // rax

  result = 2147500037LL;
  if ( !*((_DWORD *)this + 348) )
    return CDefView::_InvokeContextMenuVerbOnSelectionWorker((IUnknown ***)this, a2, a3);
  if ( !*((_DWORD *)this + 349) )
  {
    LocalFree(*((HLOCAL *)this + 176));
    *((_QWORD *)this + 176) = 0LL;
    result = 0LL;
    if ( !a2 || (v7 = StrDupA(a2), *((_QWORD *)this + 176) = v7, result = v7 == 0LL ? 0x8007000E : 0, (int)result >= 0) )
    {
      *((_DWORD *)this + 349) = 1;
      *((_DWORD *)this + 350) = a3;
    }
  }
  return result;
}
