/*
 * XREFs of sub_1805885E8 @ 0x1805885E8
 * Callers:
 *     sub_1805889D4 @ 0x1805889D4 (sub_1805889D4.c)
 *     sub_180589A18 @ 0x180589A18 (sub_180589A18.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

HRESULT __fastcall sub_1805885E8(__int64 a1, _QWORD *a2)
{
  LPVOID *ppv; // rdi
  HRESULT result; // eax

  *a2 = 0LL;
  ppv = (LPVOID *)(a1 + 40);
  if ( *(_QWORD *)(a1 + 40) )
    result = 0;
  else
    result = CoCreateInstance(&stru_1806A7048, 0LL, 1u, &stru_1806BDA00, ppv);
  if ( result >= 0 )
    return (**(__int64 (__fastcall ***)(LPVOID, const IID *, _QWORD *))*ppv)(*ppv, &stru_1806BDA00, a2);
  return result;
}
