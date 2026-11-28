/*
 * XREFs of sub_1802DF864 @ 0x1802DF864
 * Callers:
 *     sub_1802DF638 @ 0x1802DF638 (sub_1802DF638.c)
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

HRESULT __fastcall sub_1802DF864(__int64 a1)
{
  LPVOID *ppv; // rdi
  HRESULT result; // eax

  ppv = (LPVOID *)(a1 + 40);
  sub_1800CE624((__int64 *)(a1 + 40));
  result = CoCreateInstance(&pclsid, 0LL, 1u, &stru_1805F2700, ppv);
  if ( result >= 0 )
    return (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)*ppv + 48LL))(*ppv, 1LL, 4294967294LL);
  return result;
}
