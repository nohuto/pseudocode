/*
 * XREFs of ?_SiteCommit@CCalendarControl@@AEAAXH@Z @ 0x1803A16FC
 * Callers:
 *     ?_OnNotify@CCalendarControl@@AEAA_JPEAUtagNMHDR@@PEAH@Z @ 0x1803A14E8 (-_OnNotify@CCalendarControl@@AEAA_JPEAUtagNMHDR@@PEAH@Z.c)
 *     ?v_BaseWindowProc@CCalendarControl@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803A1A20 (-v_BaseWindowProc@CCalendarControl@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CCalendarControl::_SiteCommit(CCalendarControl *this, unsigned int a2)
{
  UINT_PTR v4; // rdx
  __int64 v5; // rdi

  v4 = *((_QWORD *)this + 47);
  if ( v4 )
  {
    KillTimer(*((HWND *)this + 14), v4);
    *((_QWORD *)this + 47) = 0LL;
  }
  v5 = *((_QWORD *)this + 10);
  if ( v5 )
  {
    if ( *((_DWORD *)this + 92) )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 24LL))(v5, a2);
  }
}
