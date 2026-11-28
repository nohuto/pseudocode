/*
 * XREFs of sub_18008BE40 @ 0x18008BE40
 * Callers:
 *     sub_18008BDE0 @ 0x18008BDE0 (sub_18008BDE0.c)
 * Callees:
 *     sub_1800964C0 @ 0x1800964C0 (sub_1800964C0.c)
 *     sub_1800BD7E0 @ 0x1800BD7E0 (sub_1800BD7E0.c)
 *     sub_1801213C8 @ 0x1801213C8 (sub_1801213C8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

LPVOID *__fastcall sub_18008BE40(LPVOID *a1, char a2)
{
  unsigned __int64 v2; // rbp
  LPVOID *v3; // rbx
  __int64 v6; // rsi
  void (__fastcall *v7)(_QWORD); // r14

  v2 = 0LL;
  *a1 = &off_1805EEB30;
  v3 = a1 + 5;
  a1[1] = off_1805EEAF8;
  a1[2] = off_1805EEAC0;
  if ( a1[6] )
  {
    do
    {
      v6 = *((_QWORD *)*v3 + v2);
      if ( v6 )
      {
        v7 = *(void (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 16LL);
        if ( (char *)v7 == (char *)sub_1800964C0 )
        {
          sub_1800964C0(*((_QWORD *)*v3 + v2));
        }
        else if ( (char *)v7 == (char *)sub_1800BD7E0 )
        {
          sub_1800BD7E0(*((_QWORD *)*v3 + v2));
        }
        else
        {
          v7(*((_QWORD *)*v3 + v2));
        }
      }
      ++v2;
    }
    while ( v2 < (unsigned __int64)v3[1] );
  }
  if ( *v3 )
  {
    CoTaskMemFree(*v3);
    *v3 = 0LL;
  }
  v3[1] = 0LL;
  v3[3] = 0LL;
  sub_1801213C8(v3);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
