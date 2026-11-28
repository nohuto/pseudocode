/*
 * XREFs of ?_ShouldHandleInput@CDragVisual@@AEAA_NI@Z @ 0x180560260
 * Callers:
 *     ?_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180560AEC (-_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CDragVisual::_ShouldHandleInput(CDragVisual *this, unsigned int a2)
{
  char v2; // r8

  v2 = 0;
  if ( !*((_QWORD *)this + 1) )
    return 0;
  if ( *((_BYTE *)this + 270) || *((_QWORD *)this + 20) )
    return 1;
  if ( a2 >= 0x200 )
  {
    if ( a2 <= 0x202 )
    {
      return GetCapture() == *((HWND *)this + 18);
    }
    else if ( a2 - 581 <= 2 )
    {
      return *((_DWORD *)this + 80) != 0;
    }
  }
  return v2;
}
