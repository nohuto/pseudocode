/*
 * XREFs of ?ResetDefFolderSettings@CFolderOptionsPsx@@QEAAJXZ @ 0x1804CAD4C
 * Callers:
 *     ?AdvancedOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1804CA920 (-AdvancedOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFolderOptionsPsx::ResetDefFolderSettings(CFolderOptionsPsx *this)
{
  IUnknown_Exec(*((_QWORD *)this + 5), &CGID_DefView, 1LL, 0LL, 0LL, 0LL);
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**((_QWORD **)this + 6) + 32LL))(
           *((_QWORD *)this + 6),
           0LL,
           0LL,
           1LL);
}
