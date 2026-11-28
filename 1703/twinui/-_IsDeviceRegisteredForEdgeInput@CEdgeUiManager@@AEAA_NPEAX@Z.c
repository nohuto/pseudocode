/*
 * XREFs of ?_IsDeviceRegisteredForEdgeInput@CEdgeUiManager@@AEAA_NPEAX@Z @ 0x1801856B0
 * Callers:
 *     ?IsDeviceRegisteredForEdgeInput@CEdgeUiManager@@UEAAJPEAX@Z @ 0x180250460 (-IsDeviceRegisteredForEdgeInput@CEdgeUiManager@@UEAAJPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CEdgeUiManager::_IsDeviceRegisteredForEdgeInput(CEdgeUiManager *this, void *hDevice)
{
  unsigned __int64 celem; // r9
  __int64 v3; // r8
  __int64 result; // rax

  celem = this->_rgPointerDevices._celem;
  v3 = 0LL;
  if ( !celem )
    return 0LL;
  result = 1LL;
  while ( this->_rgPointerDevices._parray[v3] != hDevice )
  {
    if ( ++v3 >= celem )
      return 0LL;
  }
  return result;
}
