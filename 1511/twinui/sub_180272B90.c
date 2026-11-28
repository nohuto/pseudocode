/*
 * XREFs of sub_180272B90 @ 0x180272B90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18026B408 @ 0x18026B408 (sub_18026B408.c)
 *     sub_18026C5E4 @ 0x18026C5E4 (sub_18026C5E4.c)
 *     sub_180271540 @ 0x180271540 (sub_180271540.c)
 */

__int64 __fastcall sub_180272B90(__int64 *a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  __int64 *v2; // rsi
  int v5; // ebx
  __int64 v6; // rdi
  __int64 v8; // [rsp+20h] [rbp-40h] BYREF
  __int64 v9; // [rsp+28h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-30h] BYREF
  __int64 v11; // [rsp+48h] [rbp-18h]

  v11 = 0LL;
  v2 = a1 + 12;
  sub_1800AD4D8(&hstringHeader, L"Windows.ApplicationModel.Contacts.Contact", 0x2Au, 0x29u);
  v5 = sub_18026B408(v11, v2);
  if ( v5 >= 0 )
  {
    v5 = sub_180271540(a2, (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*v2);
    if ( v5 >= 0 )
    {
      v8 = 0LL;
      sub_180008184(&v8);
      v5 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), __int64 *))(*a2)[11])(a2, &v8);
      if ( v5 >= 0 )
      {
        v9 = 0LL;
        v6 = *v2;
        sub_180008184(&v9);
        v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 88LL))(v6, &v9);
        if ( v5 >= 0 )
        {
          *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = v9;
          hstringHeader.Reserved.Reserved1 = a1;
          sub_180007414(&hstringHeader.Reserved.Reserved2[8]);
          v5 = sub_18026C5E4(v8, (__int64)&hstringHeader);
          sub_180008184((__int64 *)&hstringHeader.Reserved.Reserved2[8]);
        }
        sub_180008184(&v9);
      }
      sub_180008184(&v8);
    }
  }
  return (unsigned int)v5;
}
