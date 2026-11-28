/*
 * XREFs of EnumMRUListW @ 0x1800EF4C4
 * Callers:
 *     ?Next@CMRUEnumHandlers@@QEAAHXZ @ 0x1800EF494 (-Next@CMRUEnumHandlers@@QEAAHXZ.c)
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1800EFA24 (-InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?Initialize@CACLMRU@@UEAAJPEBGK@Z @ 0x1800F4C10 (-Initialize@CACLMRU@@UEAAJPEBGK@Z.c)
 *     ?_AddItem@@YAJPEAXPEBG@Z @ 0x18024367C (-_AddItem@@YAJPEAXPEBG@Z.c)
 *     ?Next@CACLMRU@@UEAAJKPEAPEAGPEAK@Z @ 0x1803506A0 (-Next@CACLMRU@@UEAAJKPEAPEAGPEAK@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800C5128 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall EnumMRUListW(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  __int64 (__fastcall *v4)(__int64, _QWORD, __int64, _QWORD); // rax

  v4 = (__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))qword_1805EC7A8;
  if ( qword_1805EC7A8 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_1805EC7A8, (const CHAR *)0x193);
    v4 = (__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))qword_1805EC7A8;
  }
  if ( v4 )
    return v4(a1, a2, a3, a4);
  else
    return 0xFFFFFFFFLL;
}
