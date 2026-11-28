/*
 * XREFs of ?SetWorkingDirectory@CFolderShortcut@@UEAAJPEBD@Z @ 0x180378EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetLinkA@CFolderShortcut@@AEAAJXZ @ 0x1803794E8 (-_GetLinkA@CFolderShortcut@@AEAAJXZ.c)
 */

__int64 __fastcall CFolderShortcut::SetWorkingDirectory(CFolderShortcut *this, const char *a2)
{
  __int64 result; // rax

  result = CFolderShortcut::_GetLinkA((CFolderShortcut *)((char *)this - 16));
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, const char *))(**((_QWORD **)this + 21) + 72LL))(
             *((_QWORD *)this + 21),
             a2);
  return result;
}
