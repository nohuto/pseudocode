/*
 * XREFs of EnumMRUListW @ 0x1800F78BC
 * Callers:
 *     ?Initialize@CACLMRU@@UEAAJPEBGK@Z @ 0x1800F7140 (-Initialize@CACLMRU@@UEAAJPEBGK@Z.c)
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1800F87CC (-InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?Next@CMRUEnumHandlers@@QEAAHXZ @ 0x180242AD0 (-Next@CMRUEnumHandlers@@QEAAHXZ.c)
 *     ?_AddItem@@YAJPEAXPEBG@Z @ 0x18024434C (-_AddItem@@YAJPEAXPEBG@Z.c)
 *     ?Next@CACLMRU@@UEAAJKPEAPEAGPEAK@Z @ 0x18034EA80 (-Next@CACLMRU@@UEAAJKPEAPEAGPEAK@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180062F98 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall EnumMRUListW(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  __int64 (__fastcall *v4)(__int64, _QWORD, __int64, _QWORD); // rax

  v4 = (__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))qword_1805EF918;
  if ( qword_1805EF918 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_1805EF918, (const CHAR *)0x193);
    v4 = (__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))qword_1805EF918;
  }
  if ( v4 )
    return v4(a1, a2, a3, a4);
  else
    return 0xFFFFFFFFLL;
}
