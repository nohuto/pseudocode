/*
 * XREFs of ?IsDeviceRegisteredForEdgeInput@CEdgeUiManager@@UEAAJPEAX@Z @ 0x180250460
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsDeviceRegisteredForEdgeInput@CEdgeUiManager@@AEAA_NPEAX@Z @ 0x1801856B0 (-_IsDeviceRegisteredForEdgeInput@CEdgeUiManager@@AEAA_NPEAX@Z.c)
 */

_BOOL8 __fastcall CEdgeUiManager::IsDeviceRegisteredForEdgeInput(CEdgeUiManager *this, void *hDevice)
{
  return (unsigned __int8)CEdgeUiManager::_IsDeviceRegisteredForEdgeInput(
                            (CEdgeUiManager *)((char *)this - 128),
                            hDevice) == 0;
}
