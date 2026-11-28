/*
 * XREFs of sub_1804A8730 @ 0x1804A8730
 * Callers:
 *     sub_1804A89D0 @ 0x1804A89D0 (sub_1804A89D0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804A87FC @ 0x1804A87FC (sub_1804A87FC.c)
 */

HRESULT __fastcall sub_1804A8730(__int64 a1)
{
  HRESULT result; // eax
  __int64 *v3; // r14
  __int64 v4; // rdi
  PCWSTR StringRawBuffer; // rbx

  result = sub_1804A87FC();
  if ( result >= 0 )
  {
    sub_180008184((__int64 *)(a1 + 40));
    result = CoCreateInstance(&stru_1806AAE58, 0LL, 1u, &stru_1806AB738, (LPVOID *)(a1 + 40));
    if ( result >= 0 )
    {
      v3 = *(__int64 **)(a1 + 40);
      v4 = *v3;
      StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 24), 0LL);
      result = (*(__int64 (__fastcall **)(__int64 *, PCWSTR, _QWORD, __int64, __int64))(v4 + 24))(
                 v3,
                 StringRawBuffer,
                 0LL,
                 a1 + 48,
                 a1 + 56);
      if ( result == -2147024894 )
        result = 0;
      if ( result >= 0 )
        *(_BYTE *)(a1 + 16) = 1;
    }
  }
  return result;
}
