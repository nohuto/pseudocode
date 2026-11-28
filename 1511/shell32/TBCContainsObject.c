/*
 * XREFs of TBCContainsObject @ 0x1800CB37C
 * Callers:
 *     ?_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ @ 0x180078A64 (-_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ.c)
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x180078BEC (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 *     ICIX2SEI @ 0x18027AF40 (ICIX2SEI.c)
 * Callees:
 *     TBCGetObjectParam @ 0x1800CB3C8 (TBCGetObjectParam.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall TBCContainsObject(__int64 a1, __int64 a2)
{
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  if ( (int)TBCGetObjectParam(a1, a2, &v3) < 0 )
    return 0LL;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  return 1LL;
}
