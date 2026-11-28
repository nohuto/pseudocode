/*
 * XREFs of ?UnensureFramePool@CApplicationFrameService@@UEAAJXZ @ 0x180104560
 * Callers:
 *     ??1CAutoApplicationCreationResourceGuarantee@@QEAA@XZ @ 0x180104478 (--1CAutoApplicationCreationResourceGuarantee@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CApplicationFrameService::UnensureFramePool(CApplicationFrameService *this)
{
  RTL_SRWLOCK *v2; // rcx

  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v2 = CApplicationManagerUtility::g_pIAMGlobals;
  --*((_DWORD *)this + 12);
  ReleaseSRWLockExclusive(v2);
  return 0LL;
}
