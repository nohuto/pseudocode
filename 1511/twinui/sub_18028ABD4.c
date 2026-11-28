/*
 * XREFs of sub_18028ABD4 @ 0x18028ABD4
 * Callers:
 *     sub_18028AAF7 @ 0x18028AAF7 (sub_18028AAF7.c)
 *     sub_18028AB03 @ 0x18028AB03 (sub_18028AB03.c)
 * Callees:
 *     sub_18028B8C8 @ 0x18028B8C8 (sub_18028B8C8.c)
 */

void __fastcall sub_18028ABD4(void **a1)
{
  void *v2; // rcx
  _QWORD *v3; // rdx
  _QWORD *v4; // rbx

  v2 = a1[2];
  if ( v2 )
  {
    operator delete(v2);
    a1[2] = 0LL;
    a1[3] = 0LL;
    a1[4] = 0LL;
  }
  v3 = *(_QWORD **)*a1;
  *(_QWORD *)*a1 = *a1;
  *((_QWORD *)*a1 + 1) = *a1;
  a1[1] = 0LL;
  if ( v3 != *a1 )
  {
    do
    {
      v4 = (_QWORD *)*v3;
      sub_18028B8C8();
      v3 = v4;
    }
    while ( v4 != *a1 );
  }
  operator delete(*a1);
}
