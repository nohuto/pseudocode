/*
 * XREFs of sub_1802CBD58 @ 0x1802CBD58
 * Callers:
 *     sub_1802CB224 @ 0x1802CB224 (sub_1802CB224.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802CB50C @ 0x1802CB50C (sub_1802CB50C.c)
 *     sub_1805492D4 @ 0x1805492D4 (sub_1805492D4.c)
 */

__int64 __fastcall sub_1802CBD58(__int64 a1)
{
  __int64 v2; // rcx
  int v3; // edi
  __int64 v4; // rsi
  __int64 v5; // rsi
  __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+28h] [rbp-20h]
  __int64 v9; // [rsp+58h] [rbp+10h] BYREF
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  v3 = sub_1805492D4(a1);
  if ( v3 >= 0 )
  {
    v10 = 0LL;
    v3 = sub_1802CB50C(v2, (__int64)&dword_1806B5A30, 7LL, (__int64)&xmmword_18063D3F0, 0LL, v7, &v10);
    if ( v3 >= 0 )
    {
      v9 = 0LL;
      v3 = sub_1802CB50C(a1, (__int64)&dword_1806B5AC0, 5LL, (__int64)&rpkey, v10, v8, &v9);
      if ( v3 >= 0 )
        v3 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 152) + 48LL))(*(_QWORD *)(a1 + 152), v9);
      v4 = v9;
      if ( v9 )
      {
        v9 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
      }
    }
    v5 = v10;
    if ( v10 )
    {
      v10 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return (unsigned int)v3;
}
