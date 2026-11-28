/*
 * XREFs of sub_18046E0E4 @ 0x18046E0E4
 * Callers:
 *     sub_18046E088 @ 0x18046E088 (sub_18046E088.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18046E0E4(__int64 a1)
{
  LPVOID *ppv; // rsi
  HRESULT Instance; // ebx

  ppv = (LPVOID *)(a1 + 264);
  if ( *(_QWORD *)(a1 + 264) )
  {
    return 0;
  }
  else
  {
    sub_180008184((__int64 *)(a1 + 264));
    Instance = CoCreateInstance(&stru_1806A66D0, 0LL, 1u, &stru_1806CC088, ppv);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)*ppv + 24LL))(*ppv);
      if ( Instance < 0 )
        sub_180008184((__int64 *)ppv);
    }
  }
  return (unsigned int)Instance;
}
