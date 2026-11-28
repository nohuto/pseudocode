/*
 * XREFs of sub_18001F730 @ 0x18001F730
 * Callers:
 *     sub_18001F8D4 @ 0x18001F8D4 (sub_18001F8D4.c)
 *     sub_180020EC8 @ 0x180020EC8 (sub_180020EC8.c)
 * Callees:
 *     sub_18001F800 @ 0x18001F800 (sub_18001F800.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 *__fastcall sub_18001F730(__int64 *a1, __int64 a2)
{
  __int64 v4; // rbx
  void (__fastcall *v5)(__int64); // rdi

  if ( *a1 != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v4 = *a1;
    *a1 = a2;
    if ( v4 )
    {
      v5 = *(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL);
      if ( (char *)v5 == (char *)sub_18001F800 )
        sub_18001F800(v4);
      else
        v5(v4);
    }
  }
  return a1;
}
