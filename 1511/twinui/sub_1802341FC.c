/*
 * XREFs of sub_1802341FC @ 0x1802341FC
 * Callers:
 *     unknown_libname_68 @ 0x1801737AC (unknown_libname_68.c)
 *     sub_18023497C @ 0x18023497C (sub_18023497C.c)
 *     sub_180234C16 @ 0x180234C16 (sub_180234C16.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1802341FC(void **a1)
{
  _QWORD *v1; // rax
  _QWORD *v3; // rcx
  _QWORD *v4; // rbx

  v1 = *a1;
  v3 = *(_QWORD **)*a1;
  *v1 = v1;
  *((_QWORD *)*a1 + 1) = *a1;
  a1[1] = 0LL;
  if ( v3 != *a1 )
  {
    do
    {
      v4 = (_QWORD *)*v3;
      operator delete(v3);
      v3 = v4;
    }
    while ( v4 != *a1 );
  }
  operator delete(*a1);
}
