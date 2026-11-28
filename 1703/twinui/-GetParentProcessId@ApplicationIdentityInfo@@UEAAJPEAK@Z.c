/*
 * XREFs of ?GetParentProcessId@ApplicationIdentityInfo@@UEAAJPEAK@Z @ 0x1800CE510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ApplicationIdentityInfo::GetParentProcessId(
        ApplicationIdentityInfo *this,
        unsigned int *parentProcessId)
{
  *parentProcessId = this->refcount_;
  return 0LL;
}
