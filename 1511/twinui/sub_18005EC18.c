/*
 * XREFs of sub_18005EC18 @ 0x18005EC18
 * Callers:
 *     sub_18005E960 @ 0x18005E960 (sub_18005E960.c)
 *     sub_18005F220 @ 0x18005F220 (sub_18005F220.c)
 * Callees:
 *     sub_180030230 @ 0x180030230 (sub_180030230.c)
 *     sub_18005EB9C @ 0x18005EB9C (sub_18005EB9C.c)
 *     sub_18006B340 @ 0x18006B340 (sub_18006B340.c)
 *     sub_180090A10 @ 0x180090A10 (sub_180090A10.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18005EC18(__int64 a1)
{
  __int64 v1; // rbx
  void (__fastcall *v3)(__int64); // rdi
  void (__fastcall ***v4)(_QWORD, void *, __int64 *); // rdi
  _DWORD *v5; // rdi
  __int64 (__fastcall *v6)(__int64, _DWORD *); // rsi
  __int64 result; // rax
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64); // rdi
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  _DWORD v11[4]; // [rsp+28h] [rbp-20h] BYREF

  v1 = *(_QWORD *)(a1 + 448);
  if ( v1 )
  {
    v3 = *(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 144LL);
    if ( v3 == sub_180030230 )
      sub_180030230(*(_QWORD *)(a1 + 448));
    else
      v3(*(_QWORD *)(a1 + 448));
  }
  v4 = *(void (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 440);
  v10 = 0LL;
  (**v4)(v4, &unk_1805EEBE0, &v10);
  v5 = sub_18005EB9C((_DWORD *)a1, v11);
  v6 = *(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v10 + 104LL);
  if ( (char *)v6 == (char *)sub_18006B340 )
    result = sub_18006B340(v10, v5);
  else
    result = v6(v10, v5);
  v8 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    v9 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL);
    if ( v9 == sub_180090A10 )
      return sub_180090A10(v8);
    else
      return v9(v8);
  }
  return result;
}
