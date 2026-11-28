/*
 * XREFs of ?IsEmpty@TileDataLayerLookup@@UEAAJPEA_N@Z @ 0x180578880
 * Callers:
 *     <none>
 * Callees:
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18003B180 (-lock_shared@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SR.c)
 */

__int64 __fastcall TileDataLayerLookup::IsEmpty(RTL_SRWLOCK *this, bool *a2)
{
  RTL_SRWLOCK *v4; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  wil::srwlock::lock_shared(this + 5, &SRWLock);
  v4 = SRWLock;
  *a2 = LODWORD(this[6].Ptr) == 0;
  if ( v4 )
    ReleaseSRWLockShared(v4);
  return 0LL;
}
