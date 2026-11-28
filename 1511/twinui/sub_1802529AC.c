/*
 * XREFs of sub_1802529AC @ 0x1802529AC
 * Callers:
 *     sub_180252A4C @ 0x180252A4C (sub_180252A4C.c)
 *     sub_180252B20 @ 0x180252B20 (sub_180252B20.c)
 *     sub_180252EAC @ 0x180252EAC (sub_180252EAC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802529AC(__int64 *a1, __int64 a2, PWSTR *a3)
{
  __int64 v4; // rax
  HRESULT v5; // ebx
  PROPVARIANT propvar; // [rsp+30h] [rbp-38h] BYREF
  char v8; // [rsp+70h] [rbp+8h] BYREF

  *a3 = 0LL;
  v4 = *a1;
  propvar.vt = 0;
  v5 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, PROPVARIANT *, char *))(v4 + 24))(
         a1,
         1LL,
         a2,
         &propvar,
         &v8);
  if ( v5 >= 0 )
  {
    *a3 = 0LL;
    if ( propvar.vt )
      v5 = PropVariantToStringAlloc(&propvar, a3);
    else
      v5 = -2147023728;
  }
  PropVariantClear(&propvar);
  return (unsigned int)v5;
}
