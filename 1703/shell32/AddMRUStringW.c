/*
 * XREFs of AddMRUStringW @ 0x1804B3260
 * Callers:
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x18022C428 (-OKPushed@CRunDlg@@AEAAHXZ.c)
 *     ?_AddItem@@YAJPEAXPEBG@Z @ 0x18024367C (-_AddItem@@YAJPEAXPEBG@Z.c)
 *     ?AddMRUString@CACLMRU@@UEAAJPEBG@Z @ 0x180350620 (-AddMRUString@CACLMRU@@UEAAJPEBG@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800C5128 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AddMRUStringW(__int64 a1, __int64 a2)
{
  __int64 (__fastcall *v2)(__int64, __int64); // rax

  v2 = (__int64 (__fastcall *)(__int64, __int64))qword_1805EC8D8;
  if ( qword_1805EC8D8 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_1805EC8D8, (const CHAR *)0x191);
    v2 = (__int64 (__fastcall *)(__int64, __int64))qword_1805EC8D8;
  }
  if ( v2 )
    return v2(a1, a2);
  else
    return 0xFFFFFFFFLL;
}
