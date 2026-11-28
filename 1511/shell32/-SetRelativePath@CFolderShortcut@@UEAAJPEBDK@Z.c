/*
 * XREFs of ?SetRelativePath@CFolderShortcut@@UEAAJPEBDK@Z @ 0x180378D60
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetLinkA@CFolderShortcut@@AEAAJXZ @ 0x1803794E8 (-_GetLinkA@CFolderShortcut@@AEAAJXZ.c)
 */

__int64 __fastcall CFolderShortcut::SetRelativePath(CFolderShortcut *this, const char *a2, unsigned int a3)
{
  __int64 result; // rax

  result = CFolderShortcut::_GetLinkA((CFolderShortcut *)((char *)this - 16));
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, const char *, _QWORD))(**((_QWORD **)this + 21) + 144LL))(
             *((_QWORD *)this + 21),
             a2,
             a3);
  return result;
}
