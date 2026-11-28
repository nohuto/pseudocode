/*
 * XREFs of sub_180543454 @ 0x180543454
 * Callers:
 *     sub_18053B9A4 @ 0x18053B9A4 (sub_18053B9A4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 *     sub_180542060 @ 0x180542060 (sub_180542060.c)
 *     sub_1805441A4 @ 0x1805441A4 (sub_1805441A4.c)
 *     sub_180545D5C @ 0x180545D5C (sub_180545D5C.c)
 */

__int64 __fastcall sub_180543454(__int64 *a1)
{
  LPVOID *ppv; // r14
  int Instance; // edi

  ppv = (LPVOID *)(a1 + 4);
  sub_180008184(a1 + 4);
  Instance = CoCreateInstance(&stru_1806AB848, 0LL, 4u, &stru_180620120, ppv);
  if ( Instance < 0
    || (sub_180008184(a1 + 7), Instance = sub_180542060(a1 + 7, a1), Instance < 0)
    || (Instance = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64 *))(*(_QWORD *)*ppv + 104LL))(
                     *ppv,
                     a1[7],
                     a1 + 19),
        Instance < 0) )
  {
    sub_1805441A4(a1);
  }
  else
  {
    sub_180008184(a1 + 23);
    CoCreateInstance(&stru_1805EF440, 0LL, 0x404u, &stru_1805EF450, (LPVOID *)a1 + 23);
    sub_180545D5C(a1);
  }
  if ( Instance < 0
    && RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 28) & 1) != 0
    && *((_BYTE *)RequestContext + 25) >= 2u )
  {
    sub_1802235B4(*((_QWORD *)RequestContext + 2), 0xAu, (__int64)&stru_180626130, Instance);
  }
  return (unsigned int)Instance;
}
