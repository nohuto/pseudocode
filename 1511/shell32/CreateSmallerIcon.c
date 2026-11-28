/*
 * XREFs of CreateSmallerIcon @ 0x18001B160
 * Callers:
 *     SHPrivateExtractIcons @ 0x1800C2554 (SHPrivateExtractIcons.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800BBFA0 (_GetProcFromComCtl32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CreateSmallerIcon(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4)
{
  LPWSTR v4; // rbx

  v4 = pObjectName;
  if ( pObjectName == (LPWSTR)-1LL )
  {
    GetProcFromComCtl32(&pObjectName, 393LL);
    v4 = pObjectName;
  }
  if ( v4 )
    return ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64))v4)(a1, a2, a3, a4);
  else
    return 2147500037LL;
}
