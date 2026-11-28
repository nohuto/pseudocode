/*
 * XREFs of ?IsDeviceRegisteredForEdgeInput@CEdgeUiManager@@UEAAJPEAX@Z @ 0x18034C5F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsDeviceRegisteredForEdgeInput@CEdgeUiManager@@AEAA_NPEAX@Z @ 0x18026D440 (-_IsDeviceRegisteredForEdgeInput@CEdgeUiManager@@AEAA_NPEAX@Z.c)
 */

_BOOL8 __fastcall CEdgeUiManager::IsDeviceRegisteredForEdgeInput(CEdgeUiManager *this, void *a2)
{
  return (unsigned __int8)CEdgeUiManager::_IsDeviceRegisteredForEdgeInput((CEdgeUiManager *)((char *)this - 128), a2) == 0;
}
