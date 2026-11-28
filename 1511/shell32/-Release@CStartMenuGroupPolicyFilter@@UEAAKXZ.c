/*
 * XREFs of ?Release@CStartMenuGroupPolicyFilter@@UEAAKXZ @ 0x1804ACE30
 * Callers:
 *     CStartMenuGroupPolicyFilter_CreateInstance @ 0x1804AD210 (CStartMenuGroupPolicyFilter_CreateInstance.c)
 * Callees:
 *     ??_GCStartMenuGroupPolicyFilter@@AEAAPEAXI@Z @ 0x1804AC7B8 (--_GCStartMenuGroupPolicyFilter@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CStartMenuGroupPolicyFilter::Release(CStartMenuGroupPolicyFilter *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CStartMenuGroupPolicyFilter::`scalar deleting destructor'(this);
  return v1;
}
