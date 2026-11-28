/*
 * XREFs of ?_FindDisplacedWindow@CKeyboardOcclusionMitigation@@AEAA_KPEAUHWND__@@@Z @ 0x1802E10CC
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x1800A1D58 (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall CKeyboardOcclusionMitigation::_FindDisplacedWindow(
        CKeyboardOcclusionMitigation *this,
        HWND__ *hwnd)
{
  unsigned __int64 result; // rax
  CKeyboardOcclusionMitigation::DisplacedWindow *v3; // rcx

  result = this->_displacedWindows._celem;
  if ( result )
  {
    v3 = &this->_displacedWindows._parray[result];
    while ( 1 )
    {
      --result;
      --v3;
      if ( v3->hwnd == hwnd )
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
