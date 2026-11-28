/*
 * XREFs of ?GetIdentityNoLock@CImmersiveMonitor@@EEAAJPEAK@Z @ 0x180084C70
 * Callers:
 *     ?IsEqual@CImmersiveMonitor@@EEAAJPEAUIImmersiveMonitor@@PEAH@Z @ 0x180084AD0 (-IsEqual@CImmersiveMonitor@@EEAAJPEAUIImmersiveMonitor@@PEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitor::GetIdentityNoLock(CImmersiveMonitor *this, unsigned int *pIdentity)
{
  AgileProfferServiceImpl::ServiceItem *Myfirst; // r8
  __int64 result; // rax

  *pIdentity = 0;
  Myfirst = this->m_services._Myfirst;
  result = Myfirst == 0LL ? 0x800705B5 : 0;
  if ( Myfirst )
    *pIdentity = *(_DWORD *)Myfirst->id.Data4;
  return result;
}
