/*
 * XREFs of sub_1804C18A0 @ 0x1804C18A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

HRESULT __fastcall sub_1804C18A0(__int64 a1, LPVOID *a2)
{
  LPVOID *ppv; // rdi
  HRESULT result; // eax
  LPVOID v5; // rax

  *a2 = 0LL;
  ppv = (LPVOID *)(a1 + 72);
  if ( *(_QWORD *)(a1 + 72)
    || (sub_180008184((__int64 *)(a1 + 72)),
        result = CoCreateInstance(&stru_1806D1E00, 0LL, 1u, &stru_1806D1DE0, ppv),
        result >= 0) )
  {
    if ( *ppv )
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)*ppv + 8LL))(*ppv);
    v5 = *ppv;
    *a2 = *ppv;
    return v5 == 0LL ? 0x8000FFFF : 0;
  }
  return result;
}
