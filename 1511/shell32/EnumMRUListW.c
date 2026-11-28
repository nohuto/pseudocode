/*
 * XREFs of EnumMRUListW @ 0x1800DB03C
 * Callers:
 *     ?Next@CMRUEnumHandlers@@QEAAHXZ @ 0x18000BFA4 (-Next@CMRUEnumHandlers@@QEAAHXZ.c)
 *     ?Initialize@CACLMRU@@UEAAJPEBGK@Z @ 0x180134B00 (-Initialize@CACLMRU@@UEAAJPEBGK@Z.c)
 *     ?Next@CACLMRU@@UEAAJKPEAPEAGPEAK@Z @ 0x180134C40 (-Next@CACLMRU@@UEAAJKPEAPEAGPEAK@Z.c)
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x18014BE10 (-InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_AddItem@@YAJPEAXPEBG@Z @ 0x18028DAE4 (-_AddItem@@YAJPEAXPEBG@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800BBFA0 (_GetProcFromComCtl32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall EnumMRUListW(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  LPWSTR v4; // rbx

  v4 = qword_180707D80;
  if ( qword_180707D80 == (LPWSTR)-1LL )
  {
    GetProcFromComCtl32((FARPROC *)&qword_180707D80, (const CHAR *)0x193);
    v4 = qword_180707D80;
  }
  if ( v4 )
    return ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))v4)(a1, a2, a3, a4);
  else
    return 0xFFFFFFFFLL;
}
