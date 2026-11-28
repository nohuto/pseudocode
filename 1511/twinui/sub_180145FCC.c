/*
 * XREFs of sub_180145FCC @ 0x180145FCC
 * Callers:
 *     sub_180088C00 @ 0x180088C00 (sub_180088C00.c)
 * Callees:
 *     sub_180088300 @ 0x180088300 (sub_180088300.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_18011F550 @ 0x18011F550 (sub_18011F550.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180145FCC(_QWORD *a1)
{
  __int64 v1; // rdi
  __int64 (__fastcall *v3)(__int64); // rdi
  __int64 v4; // rax
  __int64 v5; // rdi
  __int64 v6; // rsi
  _QWORD *v8; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  v8 = 0LL;
  if ( *(__int64 (__fastcall **)(__int64, _DWORD *, _QWORD *))v1 == sub_180096730 )
  {
    v8 = 0LL;
    if ( sub_180095C50(&dword_1805EE468, &iid) )
    {
      v8 = a1;
      (*(void (__fastcall **)(_QWORD *))(v1 + 8))(a1);
    }
    else if ( (int)sub_18011F550((__int64)(a1 + 25), &dword_1805EE468, &v8) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD *))(*v8 + 8LL))(v8);
    }
  }
  else
  {
    (*(void (__fastcall **)(_QWORD *, int *, _QWORD **))v1)(a1, &dword_1805EE468, &v8);
  }
  v3 = *(__int64 (__fastcall **)(__int64))(*v8 + 32LL);
  if ( v3 == sub_180088300 )
    v4 = sub_180088300((__int64)v8);
  else
    v4 = v3((__int64)v8);
  v5 = (__int64)v8;
  v6 = v4;
  if ( v8 )
  {
    v8 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v6;
}
