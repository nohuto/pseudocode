/*
 * XREFs of sub_18033AC7C @ 0x18033AC7C
 * Callers:
 *     sub_180318DA4 @ 0x180318DA4 (sub_180318DA4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18033AB58 @ 0x18033AB58 (sub_18033AB58.c)
 */

HRESULT __fastcall sub_18033AC7C(LPVOID *ppv)
{
  HRESULT result; // eax
  __int64 v3; // rsi

  sub_180008184((__int64 *)ppv);
  result = CoCreateInstance(&stru_1806D82C8, 0LL, 1u, &stru_1806B70F0, ppv);
  if ( result >= 0 )
  {
    v3 = (__int64)*ppv;
    sub_180008184((__int64 *)ppv + 1);
    result = (*(__int64 (__fastcall **)(__int64, void *, void *, LPVOID *))(*(_QWORD *)v3 + 80LL))(
               v3,
               &unk_1806B6520,
               &unk_1806BA6C8,
               ppv + 1);
    if ( result >= 0 )
    {
      sub_180008184((__int64 *)ppv + 3);
      return sub_18033AB58((__int64)ppv, (__int64 *)ppv + 3);
    }
  }
  return result;
}
