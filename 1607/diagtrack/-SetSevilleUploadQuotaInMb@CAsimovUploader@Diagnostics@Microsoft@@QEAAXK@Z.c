/*
 * XREFs of ?SetSevilleUploadQuotaInMb@CAsimovUploader@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1800B0E40
 * Callers:
 *     ?BringUpSystems@CSevilleManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800B07AC (-BringUpSystems@CSevilleManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UpdateUploadQuota@CSevilleManager@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1800B0F8C (-UpdateUploadQuota@CSevilleManager@Diagnostics@Microsoft@@QEAAXK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CAsimovUploader::SetSevilleUploadQuotaInMb(
        Microsoft::Diagnostics::CAsimovUploader *this,
        int a2)
{
  volatile __int64 *v2; // rcx

  v2 = (volatile __int64 *)*((_QWORD *)this + 957);
  _InterlockedExchange64(v2 + 28, (unsigned int)(a2 << 20));
  (*(void (__fastcall **)(volatile __int64 *))(*v2 + 8))(v2);
}
