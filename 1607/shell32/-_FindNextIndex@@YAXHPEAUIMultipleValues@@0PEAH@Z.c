/*
 * XREFs of ?_FindNextIndex@@YAXHPEAUIMultipleValues@@0PEAH@Z @ 0x18035EB18
 * Callers:
 *     ?_InsertValues@CPartialPropertyChangeOperation@@AEAAJPEAUIMultipleValues@@H@Z @ 0x18035FEA8 (-_InsertValues@CPartialPropertyChangeOperation@@AEAAJPEAUIMultipleValues@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall _FindNextIndex(
        unsigned int a1,
        struct IMultipleValues *a2,
        struct IMultipleValues *a3,
        unsigned int *a4)
{
  BOOL v5; // esi
  int v9; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v11[8]; // [rsp+38h] [rbp-50h] BYREF

  v5 = 0;
  do
  {
    if ( v5 )
      break;
    memset(&pvar, 0, sizeof(pvar));
    if ( (*(int (__fastcall **)(struct IMultipleValues *, _QWORD, PROPVARIANT *))(*(_QWORD *)a2 + 88LL))(a2, a1, &pvar) < 0 )
      break;
    v9 = (*(__int64 (__fastcall **)(struct IMultipleValues *, PROPVARIANT *, _BYTE *))(*(_QWORD *)a3 + 56LL))(
           a3,
           &pvar,
           v11);
    v5 = v9 == 0;
    ++a1;
    PropVariantClear(&pvar);
  }
  while ( v9 >= 0 );
  *a4 = a1;
}
