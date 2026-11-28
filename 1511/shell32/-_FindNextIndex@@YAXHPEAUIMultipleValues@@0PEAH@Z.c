/*
 * XREFs of ?_FindNextIndex@@YAXHPEAUIMultipleValues@@0PEAH@Z @ 0x180515E18
 * Callers:
 *     ?_InsertValues@CPartialPropertyChangeOperation@@AEAAJPEAUIMultipleValues@@H@Z @ 0x180515EDC (-_InsertValues@CPartialPropertyChangeOperation@@AEAAJPEAUIMultipleValues@@H@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall _FindNextIndex(
        unsigned int a1,
        struct IMultipleValues *a2,
        struct IMultipleValues *a3,
        unsigned int *a4)
{
  BOOL v5; // esi
  int v9; // ebx
  PROPVARIANT SecuritySet; // [rsp+20h] [rbp-48h] BYREF
  char v11; // [rsp+70h] [rbp+8h] BYREF

  v5 = 0;
  do
  {
    if ( v5 )
      break;
    memset(&SecuritySet, 0, sizeof(SecuritySet));
    if ( (*(int (__fastcall **)(struct IMultipleValues *, _QWORD, PROPVARIANT *))(*(_QWORD *)a2 + 88LL))(
           a2,
           a1,
           &SecuritySet) < 0 )
      break;
    v9 = (*(__int64 (__fastcall **)(struct IMultipleValues *, PROPVARIANT *, char *))(*(_QWORD *)a3 + 56LL))(
           a3,
           &SecuritySet,
           &v11);
    v5 = v9 == 0;
    ++a1;
    PropVariantClear(&SecuritySet);
  }
  while ( v9 >= 0 );
  *a4 = a1;
}
