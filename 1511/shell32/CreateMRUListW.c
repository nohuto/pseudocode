/*
 * XREFs of CreateMRUListW @ 0x1800DB338
 * Callers:
 *     ?Init@CMRUEnumHandlers@@QEAAHPEBG@Z @ 0x18000BFD8 (-Init@CMRUEnumHandlers@@QEAAHPEBG@Z.c)
 *     ?Initialize@CACLMRU@@UEAAJPEBGK@Z @ 0x180134B00 (-Initialize@CACLMRU@@UEAAJPEBGK@Z.c)
 *     ?OpenRunDlgMRU@@YAPEAXXZ @ 0x18014C858 (-OpenRunDlgMRU@@YAPEAXXZ.c)
 *     ?OpenWithListOpen@@YAJPEBGPEAPEAX@Z @ 0x18028BC48 (-OpenWithListOpen@@YAJPEBGPEAPEAX@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800BBFA0 (_GetProcFromComCtl32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CreateMRUListW(__int64 a1)
{
  LPWSTR v1; // rbx

  v1 = qword_180707D70;
  if ( qword_180707D70 == (LPWSTR)-1LL )
  {
    GetProcFromComCtl32((FARPROC *)&qword_180707D70, (const CHAR *)0x190);
    v1 = qword_180707D70;
  }
  if ( v1 )
    return ((__int64 (__fastcall *)(__int64))v1)(a1);
  else
    return 0LL;
}
