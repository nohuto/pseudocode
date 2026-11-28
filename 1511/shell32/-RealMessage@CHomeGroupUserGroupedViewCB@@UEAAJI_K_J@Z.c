/*
 * XREFs of ?RealMessage@CHomeGroupUserGroupedViewCB@@UEAAJI_K_J@Z @ 0x18045E290
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

int __fastcall CHomeGroupUserGroupedViewCB::RealMessage(
        CHomeGroupUserGroupedViewCB *this,
        unsigned int a2,
        __int64 a3,
        WCHAR *a4)
{
  if ( a2 == 54 || a2 == 101 )
    return LoadStringW(g_hinst, 0x8954u, a4, a3);
  else
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, WCHAR *))(**((_QWORD **)this + 10) + 24LL))(
             *((_QWORD *)this + 10),
             a2,
             a3,
             a4);
}
