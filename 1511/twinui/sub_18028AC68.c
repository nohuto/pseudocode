/*
 * XREFs of sub_18028AC68 @ 0x18028AC68
 * Callers:
 *     sub_18028AADB @ 0x18028AADB (sub_18028AADB.c)
 * Callees:
 *     sub_18028B8C8 @ 0x18028B8C8 (sub_18028B8C8.c)
 */

void __fastcall sub_18028AC68(void **a1)
{
  _QWORD *v2; // rdx
  _QWORD *v3; // rbx

  v2 = *(_QWORD **)*a1;
  *(_QWORD *)*a1 = *a1;
  *((_QWORD *)*a1 + 1) = *a1;
  a1[1] = 0LL;
  if ( v2 != *a1 )
  {
    do
    {
      v3 = (_QWORD *)*v2;
      sub_18028B8C8();
      v2 = v3;
    }
    while ( v3 != *a1 );
  }
  operator delete(*a1);
}
