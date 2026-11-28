/*
 * XREFs of sub_180016AD8 @ 0x180016AD8
 * Callers:
 *     sub_180017760 @ 0x180017760 (sub_180017760.c)
 * Callees:
 *     sub_18003D4C8 @ 0x18003D4C8 (sub_18003D4C8.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180016AD8(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r8
  _DWORD *v5; // rcx
  _BYTE v7[32]; // [rsp+30h] [rbp-38h] BYREF

  v4 = *(_QWORD *)(a3 + 48);
  v5 = *(_DWORD **)(v4 + 40);
  if ( *v5 > 5u )
    sub_1800AEDB0(v5, &unk_180653B7E, v4 + 8, 0LL, 2, v7);
  return sub_18003D4C8(a3);
}
