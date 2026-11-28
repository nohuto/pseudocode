/*
 * XREFs of CreateCheckBoxImagelist @ 0x180564538
 * Callers:
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x1800EA9F8 (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 *     ?_EnsureImageList@CBooleanCheckMarkControl@@AEAAHXZ @ 0x18032A778 (-_EnsureImageList@CBooleanCheckMarkControl@@AEAAHXZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800BBFA0 (_GetProcFromComCtl32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CreateCheckBoxImagelist(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  LPWSTR v4; // rbx

  v4 = qword_180709D18;
  if ( qword_180709D18 == (LPWSTR)-1LL )
  {
    GetProcFromComCtl32((FARPROC *)&qword_180709D18, (const CHAR *)0x12);
    v4 = qword_180709D18;
  }
  if ( v4 )
    return ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))v4)(a1, a2, a3, a4);
  else
    return 0LL;
}
