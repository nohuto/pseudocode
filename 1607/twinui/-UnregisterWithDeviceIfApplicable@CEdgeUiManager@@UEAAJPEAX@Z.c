/*
 * XREFs of ?UnregisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z @ 0x18034CB90
 * Callers:
 *     ?_UnregisterAllDevicesForEdgeInput@CEdgeUiManager@@AEAAXXZ @ 0x18034D2B4 (-_UnregisterAllDevicesForEdgeInput@CEdgeUiManager@@AEAAXXZ.c)
 * Callees:
 *     ?_UnregisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAXPEAX@Z @ 0x18034D304 (-_UnregisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAXPEAX@Z.c)
 */

__int64 __fastcall CEdgeUiManager::UnregisterWithDeviceIfApplicable(CEdgeUiManager *this, void *a2)
{
  unsigned int v2; // edi
  CEdgeUiManager *v4; // rcx
  CEdgeUiManager *v6; // r8
  void **i; // rax

  v2 = 0;
  v4 = (CEdgeUiManager *)*((_QWORD *)this + 16);
  v6 = 0LL;
  if ( v4 )
  {
    for ( i = (void **)*((_QWORD *)this + 15); *i != a2; ++i )
    {
      v6 = (CEdgeUiManager *)((char *)v6 + 1);
      if ( v6 >= v4 )
        return (unsigned int)-2147023728;
    }
    if ( v6 < v4 )
    {
      if ( v6 != (CEdgeUiManager *)((char *)v4 - 1) )
        memmove(
          (void *)(*((_QWORD *)this + 15) + 8LL * (_QWORD)v6),
          (const void *)(*((_QWORD *)this + 15) + 8LL * (_QWORD)v6 + 8),
          8 * (v4 - v6) - 8);
      --*((_QWORD *)this + 16);
    }
    CEdgeUiManager::_UnregisterForEdgeGestureWithDevice(v4, a2);
  }
  else
  {
    return (unsigned int)-2147023728;
  }
  return v2;
}
