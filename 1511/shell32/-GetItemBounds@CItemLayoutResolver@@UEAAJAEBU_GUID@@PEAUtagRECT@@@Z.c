/*
 * XREFs of ?GetItemBounds@CItemLayoutResolver@@UEAAJAEBU_GUID@@PEAUtagRECT@@@Z @ 0x1805C1A40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CItemLayoutResolver::GetItemBounds(
        CItemLayoutResolver *this,
        const struct _GUID *a2,
        struct tagRECT *a3)
{
  __int64 v3; // rdi
  __int64 result; // rax
  BOOL SecuritySet[4]; // [rsp+20h] [rbp-38h] BYREF

  v3 = *((_QWORD *)this + 6);
  *(_OWORD *)SecuritySet = 0LL;
  result = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, BOOL *))(*(_QWORD *)v3 + 112LL))(
             v3,
             a2,
             SecuritySet);
  if ( (int)result >= 0 )
  {
    result = 0LL;
    *a3 = *(struct tagRECT *)SecuritySet;
  }
  return result;
}
