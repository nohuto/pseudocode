/*
 * XREFs of ?GetSmallestMonitorDimension@CImmersiveMonitorManager@@EEAAJPEAJ@Z @ 0x18041D010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitorManager::GetSmallestMonitorDimension(CImmersiveMonitorManager *this, int *a2)
{
  unsigned int v2; // r8d

  v2 = 0;
  *a2 = 0;
  if ( *((_DWORD *)this + 63) )
    *a2 = *((_DWORD *)this + 34);
  else
    return (unsigned int)-2147023728;
  return v2;
}
