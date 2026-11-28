/*
 * XREFs of ?_IsDeviceRegisteredForEdgeInput@CEdgeUiManager@@AEAA_NPEAX@Z @ 0x18026D440
 * Callers:
 *     ?IsDeviceRegisteredForEdgeInput@CEdgeUiManager@@UEAAJPEAX@Z @ 0x18034C5F0 (-IsDeviceRegisteredForEdgeInput@CEdgeUiManager@@UEAAJPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CEdgeUiManager::_IsDeviceRegisteredForEdgeInput(CEdgeUiManager *this, void *a2)
{
  unsigned __int64 v2; // r9
  __int64 v3; // r8
  __int64 result; // rax

  v2 = *((_QWORD *)this + 31);
  v3 = 0LL;
  if ( !v2 )
    return 0LL;
  result = 1LL;
  while ( *(void **)(*((_QWORD *)this + 30) + 8 * v3) != a2 )
  {
    if ( ++v3 >= v2 )
      return 0LL;
  }
  return result;
}
