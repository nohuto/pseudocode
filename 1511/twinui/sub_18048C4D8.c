/*
 * XREFs of sub_18048C4D8 @ 0x18048C4D8
 * Callers:
 *     sub_1801366D8 @ 0x1801366D8 (sub_1801366D8.c)
 *     sub_18048C360 @ 0x18048C360 (sub_18048C360.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180571E00 @ 0x180571E00 (sub_180571E00.c)
 */

HRESULT __fastcall sub_18048C4D8(__int64 a1)
{
  HRESULT result; // eax
  __int64 *ppv; // rdi
  IID rclsid; // [rsp+30h] [rbp-28h] BYREF

  rclsid = (IID)xmmword_1805EE448;
  result = sub_180571E00(0xFFFFFFFF80000000uLL, L"PlayToReceiverAppManager\\CLSID", 0LL, &rclsid);
  if ( result >= 0 )
  {
    ppv = (__int64 *)(a1 + 32);
    sub_180008184(ppv);
    result = CoCreateInstance(&rclsid, 0LL, 1u, &stru_1806CD270, (LPVOID *)ppv);
    if ( result >= 0 )
      return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*ppv + 24LL))(*ppv);
  }
  return result;
}
