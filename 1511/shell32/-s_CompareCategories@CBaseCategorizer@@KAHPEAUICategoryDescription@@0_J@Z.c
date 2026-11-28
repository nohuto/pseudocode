/*
 * XREFs of ?s_CompareCategories@CBaseCategorizer@@KAHPEAUICategoryDescription@@0_J@Z @ 0x180526230
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_CompareIds@CBaseCategorizer@@AEAAHKK@Z @ 0x180526078 (-_CompareIds@CBaseCategorizer@@AEAAHKK@Z.c)
 */

__int64 __fastcall CBaseCategorizer::s_CompareCategories(void *p1, void *p2, CBaseCategorizer *lParam)
{
  unsigned int v5; // esi
  unsigned int v7; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v8; // [rsp+50h] [rbp+18h] BYREF

  v5 = 0;
  if ( (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)p1 + 24LL))(p1, &v8) >= 0
    && (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)p2 + 24LL))(p2, &v7) >= 0 )
  {
    return (unsigned int)CBaseCategorizer::_CompareIds(lParam, v8, v7);
  }
  return v5;
}
