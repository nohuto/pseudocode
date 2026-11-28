/*
 * XREFs of ?ClearApp@TileDataLayerLookup@@UEAAJPEBG@Z @ 0x1805787D0
 * Callers:
 *     <none>
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18003B1B0 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?DeleteItem@?$CStringHashTable@U_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAAJAEBQEBG@Z @ 0x180573CA8 (-DeleteItem@-$CStringHashTable@U_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStrin.c)
 */

__int64 __fastcall TileDataLayerLookup::ClearApp(RTL_SRWLOCK *this, const unsigned __int16 *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-28h] BYREF
  const unsigned __int16 *v7; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v7 = a2;
  wil::srwlock::lock_exclusive(this + 5, &SRWLock);
  v3 = CStringHashTable<_GUID,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare>::DeleteItem(
         (__int64)&this[6],
         (__int64 *)&v7);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x41,
      (__int64)"shell\\shell32\\tiledatalayerlookup.cpp",
      (const char *)(unsigned int)v3);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return v4;
}
