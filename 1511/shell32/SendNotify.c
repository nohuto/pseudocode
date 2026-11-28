/*
 * XREFs of SendNotify @ 0x1800BD994
 * Callers:
 *     SetAppStartingCursor @ 0x1800BD8F0 (SetAppStartingCursor.c)
 *     ?_SetIconToCPLStubWindow@@YAHPEAUHWND__@@PEAUCPLMODULE@@PEAUCPLITEM@@PEBG@Z @ 0x180257DDC (-_SetIconToCPLStubWindow@@YAHPEAUHWND__@@PEAUCPLMODULE@@PEAUCPLITEM@@PEBG@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800BBFA0 (_GetProcFromComCtl32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall SendNotify(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  LPWSTR v4; // rbx

  v4 = qword_180707D48;
  if ( qword_180707D48 == (LPWSTR)-1LL )
  {
    GetProcFromComCtl32((FARPROC *)&qword_180707D48, (const CHAR *)0x155);
    v4 = qword_180707D48;
  }
  if ( v4 )
    return ((__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64))v4)(a1, a2, a3, a4);
  else
    return 0LL;
}
