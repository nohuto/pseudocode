/*
 * XREFs of ?GetAutorunCommand@CMtPtLocal@@QEAAJPEAGK@Z @ 0x18037A1B0
 * Callers:
 *     ?InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z @ 0x180303760 (-InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CMtPtLocal::GetAutorunCommand(CMtPtLocal *this, unsigned __int16 *a2)
{
  __int64 v2; // rax
  int v4; // [rsp+30h] [rbp-18h] BYREF

  v2 = *(_QWORD *)this;
  v4 = 520;
  return (*(unsigned int (__fastcall **)(CMtPtLocal *, const unsigned __int16 *, _QWORD, unsigned __int16 *, int *))(v2 + 88))(
           this,
           L"shell\\AutoRun\\command",
           0LL,
           a2,
           &v4) == 0
       ? 0x80004005
       : 0;
}
