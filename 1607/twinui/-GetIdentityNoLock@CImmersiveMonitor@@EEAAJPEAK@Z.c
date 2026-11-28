/*
 * XREFs of ?GetIdentityNoLock@CImmersiveMonitor@@EEAAJPEAK@Z @ 0x1800730E0
 * Callers:
 *     ?IsEqual@CImmersiveMonitor@@EEAAJPEAUIImmersiveMonitor@@PEAH@Z @ 0x180072A80 (-IsEqual@CImmersiveMonitor@@EEAAJPEAUIImmersiveMonitor@@PEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitor::GetIdentityNoLock(CImmersiveMonitor *this, unsigned int *a2)
{
  unsigned int v2; // r8d
  __int64 v3; // rax

  v2 = 0;
  *a2 = 0;
  v3 = *((_QWORD *)this + 9);
  if ( v3 )
    *a2 = *(_DWORD *)(v3 + 8);
  else
    return (unsigned int)-2147023435;
  return v2;
}
