/*
 * XREFs of sub_180129420 @ 0x180129420
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180129420(__int64 a1)
{
  LPVOID *ppv; // rsi
  __int64 v3; // rbp

  ppv = (LPVOID *)(a1 + 64);
  sub_1800CE624((__int64 *)(a1 + 64));
  v3 = 0LL;
  if ( CoCreateInstance(&stru_180611C88, 0LL, 1u, &stru_180611C98, ppv) >= 0 )
  {
    if ( a1 != 40 )
      v3 = a1 - 24;
    (*(void (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)*ppv + 40LL))(*ppv, v3, a1 + 72);
  }
  return 0LL;
}
