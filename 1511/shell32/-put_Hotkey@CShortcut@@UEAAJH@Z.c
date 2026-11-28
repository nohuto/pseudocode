/*
 * XREFs of ?put_Hotkey@CShortcut@@UEAAJH@Z @ 0x180539E30
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CShortcut::put_Hotkey(CShortcut *this, unsigned __int16 a2)
{
  if ( *((_DWORD *)this + 4) )
    return 2147942405LL;
  else
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 10) + 104LL))(*((_QWORD *)this + 10), a2);
}
