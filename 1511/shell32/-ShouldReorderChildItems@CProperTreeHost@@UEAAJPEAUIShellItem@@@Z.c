/*
 * XREFs of ?ShouldReorderChildItems@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z @ 0x1800A0F70
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ @ 0x1800A2254 (-EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CProperTreeHost::ShouldReorderChildItems(CProperTreeHost *this, struct IShellItem *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = CProperTreeHost::EnsureHomeAndDestList((CProperTreeHost *)((char *)this - 344));
  v5 = v4;
  if ( v4 >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, __int64, int *))(**((_QWORD **)this + 21) + 56LL))(
             *((_QWORD *)this + 21),
             a2,
             0x10000000LL,
             &v7);
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x58A,
    (unsigned int)"shell\\shell32\\propertreehost.cpp",
    (const char *)(unsigned int)v4,
    v7);
  return v5;
}
