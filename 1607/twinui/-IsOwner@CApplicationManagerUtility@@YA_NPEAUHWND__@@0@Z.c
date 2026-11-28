/*
 * XREFs of ?IsOwner@CApplicationManagerUtility@@YA_NPEAUHWND__@@0@Z @ 0x180184FD0
 * Callers:
 *     ?s_DiscoverOwnedWindowsProc@CReportWindowVisibilityChange@@CAHPEAUHWND__@@_J@Z @ 0x180184F50 (-s_DiscoverOwnedWindowsProc@CReportWindowVisibilityChange@@CAHPEAUHWND__@@_J@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CApplicationManagerUtility::IsOwner(CApplicationManagerUtility *this, HWND a2, HWND a3)
{
  char v4; // bl
  HWND Window; // rax

  v4 = 0;
  Window = GetWindow(a2, 4u);
  if ( Window )
  {
    v4 = 0;
    while ( Window != (HWND)this )
    {
      Window = GetWindow(Window, 4u);
      if ( !Window )
        return v4;
    }
    return 1;
  }
  return v4;
}
