/*
 * XREFs of sub_1801F37B0 @ 0x1801F37B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

HRESULT __fastcall sub_1801F37B0(__int64 a1, __int64 a2, _QWORD *a3)
{
  LPVOID *ppv; // rsi
  HRESULT result; // eax

  *a3 = 0LL;
  ppv = (LPVOID *)(a1 + 144);
  sub_1800CE624((__int64 *)(a1 + 144));
  result = CoCreateInstance(&stru_1806A6F08, 0LL, 1u, &stru_1806A9648, ppv);
  if ( result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)*ppv + 32LL))(*ppv);
    if ( result >= 0 )
      return (**(__int64 (__fastcall ***)(LPVOID, __int64, _QWORD *))*ppv)(*ppv, a2, a3);
  }
  return result;
}
