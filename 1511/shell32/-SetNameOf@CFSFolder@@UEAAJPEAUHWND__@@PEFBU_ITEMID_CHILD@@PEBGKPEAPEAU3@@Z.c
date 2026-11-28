/*
 * XREFs of ?SetNameOf@CFSFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKPEAPEAU3@@Z @ 0x180423860
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFSFolder::SetNameOf(
        CFSFolder *this,
        HWND a2,
        const struct _ITEMID_CHILD *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        struct _ITEMID_CHILD **a6)
{
  return (*(__int64 (__fastcall **)(char *, HWND, const struct _ITEMID_CHILD *, const unsigned __int16 *, unsigned int, int, struct _ITEMID_CHILD **))(*((_QWORD *)this + 22) + 24LL))(
           (char *)this + 176,
           a2,
           a3,
           a4,
           a5,
           68,
           a6);
}
