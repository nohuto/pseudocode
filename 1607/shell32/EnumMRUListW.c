/*
 * XREFs of EnumMRUListW @ 0x18008EC60
 * Callers:
 *     ?Next@CMRUEnumHandlers@@QEAAHXZ @ 0x180014D18 (-Next@CMRUEnumHandlers@@QEAAHXZ.c)
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x180138700 (-InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?Initialize@CACLMRU@@UEAAJPEBGK@Z @ 0x180146DE0 (-Initialize@CACLMRU@@UEAAJPEBGK@Z.c)
 *     ?Next@CACLMRU@@UEAAJKPEAPEAGPEAK@Z @ 0x180146F20 (-Next@CACLMRU@@UEAAJKPEAPEAGPEAK@Z.c)
 *     ?_AddItem@@YAJPEAXPEBG@Z @ 0x1802F362C (-_AddItem@@YAJPEAXPEBG@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x18010C120 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall EnumMRUListW(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  __int64 (__fastcall *v4)(__int64, _QWORD, __int64, _QWORD); // rax

  v4 = (__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))qword_1806BB180;
  if ( qword_1806BB180 == -1 )
  {
    GetProcFromComCtl32(&qword_1806BB180, 403LL);
    v4 = (__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))qword_1806BB180;
  }
  if ( v4 )
    return v4(a1, a2, a3, a4);
  else
    return 0xFFFFFFFFLL;
}
