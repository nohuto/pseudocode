/*
 * XREFs of ?GetDescription@CFolderShortcut@@UEAAJPEAGH@Z @ 0x180376E40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetLink@CFolderShortcut@@AEAAJXZ @ 0x1803794A4 (-_GetLink@CFolderShortcut@@AEAAJXZ.c)
 */

__int64 __fastcall CFolderShortcut::GetDescription(CFolderShortcut *this, unsigned __int16 *a2, unsigned int a3)
{
  __int64 result; // rax

  result = CFolderShortcut::_GetLink((CFolderShortcut *)((char *)this - 24));
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, _QWORD))(**((_QWORD **)this + 19) + 48LL))(
             *((_QWORD *)this + 19),
             a2,
             a3);
  return result;
}
