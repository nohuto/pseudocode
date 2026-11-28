/*
 * XREFs of ?UpdateUploadQuota@CSevilleManager@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1800B0F8C
 * Callers:
 *     _lambda_1bba5f84757d65f6732ab89f46d3c444_::operator() @ 0x1800AAC18 (_lambda_1bba5f84757d65f6732ab89f46d3c444_--operator().c)
 * Callees:
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?FlushToRegistry@CSevilleManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800B0B70 (-FlushToRegistry@CSevilleManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SetSevilleUploadQuotaInMb@CAsimovUploader@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1800B0E40 (-SetSevilleUploadQuotaInMb@CAsimovUploader@Diagnostics@Microsoft@@QEAAXK@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CSevilleManager::UpdateUploadQuota(
        Microsoft::Diagnostics::CSevilleManager *this,
        int a2)
{
  unsigned int v4; // eax
  unsigned int v5; // eax

  v4 = _Mtx_lock(this);
  std::_Check_C_return(v4);
  *((_DWORD *)this + 20) = a2;
  Microsoft::Diagnostics::CAsimovUploader::SetSevilleUploadQuotaInMb(*(&xmmword_1801CF000 + 1), a2);
  Microsoft::Diagnostics::CSevilleManager::FlushToRegistry(this);
  v5 = _Mtx_unlock(this);
  std::_Check_C_return(v5);
}
