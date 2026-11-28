/*
 * XREFs of sub_18030D690 @ 0x18030D690
 * Callers:
 *     sub_1801638F0 @ 0x1801638F0 (sub_1801638F0.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_18057D174 @ 0x18057D174 (sub_18057D174.c)
 */

__int64 __fastcall sub_18030D690(__int64 a1, _OWORD *a2)
{
  __int64 result; // rax
  __int64 v5; // rbx
  int v6; // eax
  int v7; // r8d
  _QWORD v8[2]; // [rsp+30h] [rbp-38h] BYREF

  v8[0] = 0LL;
  v8[1] = 0LL;
  *a2 = 0LL;
  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)(a1 + 240) + 256LL))(*(_QWORD *)(a1 + 240), v8);
  if ( (int)result >= 0 )
  {
    result = sub_18030546C(a1 - 8);
    if ( result )
    {
      v5 = *(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1008) + 20LL) - 8);
      v6 = sub_18030546C(a1 - 8);
      return sub_18057D174(v6, v5, v7, (unsigned int)v8, (__int64)a2);
    }
  }
  return result;
}
