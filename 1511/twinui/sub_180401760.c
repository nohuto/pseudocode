/*
 * XREFs of sub_180401760 @ 0x180401760
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180400B6C @ 0x180400B6C (sub_180400B6C.c)
 *     sub_180400C04 @ 0x180400C04 (sub_180400C04.c)
 *     sub_180400C50 @ 0x180400C50 (sub_180400C50.c)
 */

__int64 __fastcall sub_180401760(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  int v3; // ebx
  __int64 v4; // rsi
  HSTRING *v5; // rax
  __int64 v6; // rdi
  HSTRING v7; // rsi
  __int64 v9; // [rsp+20h] [rbp-60h] BYREF
  __int64 v10; // [rsp+28h] [rbp-58h] BYREF
  __int64 v11; // [rsp+30h] [rbp-50h] BYREF
  HSTRING string; // [rsp+38h] [rbp-48h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-40h] BYREF
  HSTRING v14; // [rsp+58h] [rbp-28h] BYREF

  v10 = 0LL;
  sub_180008184(&v10);
  v3 = (**a2)(a2, &unk_1806AAE78, &v10);
  if ( v3 >= 0 )
  {
    v9 = 0LL;
    v4 = v10;
    sub_180008184(&v9);
    v5 = sub_180400C04(&string, L"/toast");
    v3 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v4 + 48LL))(v4, *v5, &v9);
    if ( v3 >= 0 )
    {
      v11 = 0LL;
      v3 = sub_180400C50(&v9, &v11);
      if ( v3 >= 0 )
      {
        v6 = v11;
        v7 = *sub_180400B6C(&v14, L"long");
        if ( WindowsCreateStringReference(L"duration", 8u, &hstringHeader, &string) < 0 )
          RaiseException(0xC000000D, 1u, 0, 0LL);
        v3 = (*(__int64 (__fastcall **)(__int64, HSTRING, HSTRING))(*(_QWORD *)v6 + 64LL))(v6, string, v7);
      }
      sub_180008184(&v11);
    }
    sub_180008184(&v9);
  }
  sub_180008184(&v10);
  return (unsigned int)v3;
}
