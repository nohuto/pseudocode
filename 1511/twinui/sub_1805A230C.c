/*
 * XREFs of sub_1805A230C @ 0x1805A230C
 * Callers:
 *     sub_1803043C0 @ 0x1803043C0 (sub_1803043C0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18056D710 @ 0x18056D710 (sub_18056D710.c)
 *     sub_1805A2398 @ 0x1805A2398 (sub_1805A2398.c)
 */

__int64 __fastcall sub_1805A230C(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 *v4; // rbx
  unsigned int v5; // edi

  v4 = (__int64 *)(a1 + 16);
  v5 = 0;
  if ( (*(_QWORD *)(a1 + 16) || (unsigned int)sub_1805A2398(a1 + 16))
    && (unsigned int)sub_18056D710(*v4, 0x7FFFFFFF, a2, a4) != -1 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
