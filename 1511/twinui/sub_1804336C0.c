/*
 * XREFs of sub_1804336C0 @ 0x1804336C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180113E64 @ 0x180113E64 (sub_180113E64.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804336C0(__int64 a1, HSTRING *a2)
{
  HSTRING *v4; // rsi
  int Service; // ebx
  void *ppvOut[2]; // [rsp+20h] [rbp-98h] BYREF
  GUID rguid; // [rsp+30h] [rbp-88h] BYREF
  OLECHAR sz[40]; // [rsp+40h] [rbp-78h] BYREF

  ppvOut[1] = (void *)-2LL;
  *a2 = 0LL;
  v4 = (HSTRING *)(a1 + 280);
  if ( !WindowsIsStringEmpty(*(HSTRING *)(a1 + 280)) )
    return (unsigned int)WindowsDuplicateString(*v4, a2);
  ppvOut[0] = 0LL;
  sub_180008184((__int64 *)ppvOut);
  Service = IUnknown_QueryService(*(IUnknown **)(a1 - 48), &stru_1806A5FC8, &stru_1806B7508, ppvOut);
  if ( Service >= 0 )
  {
    Service = (*(__int64 (__fastcall **)(void *, GUID *))(*(_QWORD *)ppvOut[0] + 80LL))(ppvOut[0], &rguid);
    if ( Service >= 0 )
    {
      Service = StringFromGUID2(&rguid, sz, 39);
      if ( Service >= 0 )
        Service = sub_180113E64(v4, sz);
    }
  }
  sub_180008184((__int64 *)ppvOut);
  if ( Service >= 0 )
    return (unsigned int)WindowsDuplicateString(*v4, a2);
  return (unsigned int)Service;
}
