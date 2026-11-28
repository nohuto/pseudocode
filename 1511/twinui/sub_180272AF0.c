/*
 * XREFs of sub_180272AF0 @ 0x180272AF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18026B408 @ 0x18026B408 (sub_18026B408.c)
 *     sub_180271480 @ 0x180271480 (sub_180271480.c)
 *     sub_180271540 @ 0x180271540 (sub_180271540.c)
 *     sub_180271988 @ 0x180271988 (sub_180271988.c)
 */

__int64 __fastcall sub_180272AF0(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  __int64 *v2; // rbx
  __int64 result; // rax
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-38h] BYREF
  __int64 v6; // [rsp+38h] [rbp-20h]

  v6 = 0LL;
  v2 = (__int64 *)(a1 + 96);
  sub_1800AD4D8(&hstringHeader, L"Windows.ApplicationModel.Contacts.Contact", 0x2Au, 0x29u);
  result = sub_18026B408(v6, v2);
  if ( (int)result >= 0 )
  {
    result = sub_180271540(a2, (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*v2);
    if ( (int)result >= 0 )
    {
      result = sub_180271988((__int64)a2, *v2);
      if ( (int)result >= 0 )
        return sub_180271480((__int64)a2, *v2);
    }
  }
  return result;
}
