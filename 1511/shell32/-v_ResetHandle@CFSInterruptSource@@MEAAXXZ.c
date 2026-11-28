/*
 * XREFs of ?v_ResetHandle@CFSInterruptSource@@MEAAXXZ @ 0x180287B40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_ResetSource@CFSInterruptSource@@IEAAXW4ATTEMPT@1@@Z @ 0x1801048D8 (-_ResetSource@CFSInterruptSource@@IEAAXW4ATTEMPT@1@@Z.c)
 */

void __fastcall CFSInterruptSource::v_ResetHandle(CFSInterruptSource *this)
{
  (*(void (__fastcall **)(CFSInterruptSource *, __int64))(*(_QWORD *)this + 56LL))(this, 5LL);
  if ( !FindNextChangeNotification(*((HANDLE *)this + 7)) )
  {
    *((_DWORD *)this + 20) = GetLastError();
    CFSInterruptSource::_ResetSource(this, 1);
  }
}
