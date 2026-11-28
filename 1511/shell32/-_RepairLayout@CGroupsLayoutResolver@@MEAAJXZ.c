/*
 * XREFs of ?_RepairLayout@CGroupsLayoutResolver@@MEAAJXZ @ 0x1805C00F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CGroupsLayoutResolver::_RepairLayout(CGroupsLayoutResolver *this)
{
  _QWORD *v1; // rax
  __int64 (__fastcall *v3)(CGroupsLayoutResolver *, _QWORD *, _QWORD *); // rbx
  __int64 result; // rax
  _QWORD v5[2]; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v6[2]; // [rsp+30h] [rbp-28h] BYREF

  v1 = *(_QWORD **)this;
  v5[0] = 0LL;
  v5[1] = 0LL;
  v6[0] = 0LL;
  v3 = (__int64 (__fastcall *)(CGroupsLayoutResolver *, _QWORD *, _QWORD *))v1[41];
  v6[1] = 0LL;
  result = v3(this, v6, v5);
  if ( !(_DWORD)result )
    return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 224LL))(*((_QWORD *)this + 6));
  return result;
}
