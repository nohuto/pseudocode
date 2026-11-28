/*
 * XREFs of MirrorIcon @ 0x180530ED8
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1804B16A0 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x18010C120 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall MirrorIcon(__int64 a1, __int64 a2))(__int64, __int64)
{
  __int64 (__fastcall *result)(__int64, __int64); // rax

  result = (__int64 (__fastcall *)(__int64, __int64))qword_1806BB2F0;
  if ( qword_1806BB2F0 == -1 )
  {
    GetProcFromComCtl32(&qword_1806BB2F0, (const CHAR *)0x19E);
    result = (__int64 (__fastcall *)(__int64, __int64))qword_1806BB2F0;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64, __int64))result(a1, a2);
  return result;
}
