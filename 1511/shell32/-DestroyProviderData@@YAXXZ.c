/*
 * XREFs of ?DestroyProviderData@@YAXXZ @ 0x18058A698
 * Callers:
 *     ?EasEngineUninitialize@@YAJXZ @ 0x18058A768 (-EasEngineUninitialize@@YAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void DestroyProviderData(void)
{
  if ( qword_18070E1B0 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_18070E1B0 + 80LL))(qword_18070E1B0, 1LL);
    qword_18070E1B0 = 0LL;
  }
}
