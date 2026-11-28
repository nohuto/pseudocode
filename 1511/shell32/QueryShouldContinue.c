/*
 * XREFs of QueryShouldContinue @ 0x1804F36DC
 * Callers:
 *     ?DVCompareColumns@@YAHPEBUtagITEMKEY@@0_J@Z @ 0x18048C8D0 (-DVCompareColumns@@YAHPEBUtagITEMKEY@@0_J@Z.c)
 *     QueryContinueOnSite @ 0x1804F3670 (QueryContinueOnSite.c)
 *     ?_GetNextTextBlock@CGrep@@AEAAJXZ @ 0x18051E754 (-_GetNextTextBlock@CGrep@@AEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall QueryShouldContinue(__int64 a1)
{
  unsigned int v1; // edi

  v1 = 0;
  if ( a1 && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 24LL))(a1) )
    return (unsigned int)-2147023673;
  return v1;
}
