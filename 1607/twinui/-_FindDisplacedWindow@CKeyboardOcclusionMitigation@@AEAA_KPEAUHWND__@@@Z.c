/*
 * XREFs of ?_FindDisplacedWindow@CKeyboardOcclusionMitigation@@AEAA_KPEAUHWND__@@@Z @ 0x1803E7518
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x18010AA3C (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall CKeyboardOcclusionMitigation::_FindDisplacedWindow(
        CKeyboardOcclusionMitigation *this,
        HWND a2)
{
  unsigned __int64 result; // rax
  HWND *v3; // rcx

  result = *((_QWORD *)this + 11);
  if ( result )
  {
    v3 = (HWND *)(*((_QWORD *)this + 10) + 48 * result);
    while ( 1 )
    {
      --result;
      v3 -= 6;
      if ( *v3 == a2 )
        break;
      if ( !result )
        goto LABEL_5;
    }
  }
  else
  {
LABEL_5:
    --result;
  }
  return result;
}
