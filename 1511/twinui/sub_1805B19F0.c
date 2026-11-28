/*
 * XREFs of sub_1805B19F0 @ 0x1805B19F0
 * Callers:
 *     sub_1805B0E04 @ 0x1805B0E04 (sub_1805B0E04.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805B19F0(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 result; // rax
  __int64 v5; // [rsp+38h] [rbp+10h]

  v5 = a2;
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180657FC0;
  *(_QWORD *)a1 = off_1806A2830;
  *(_DWORD *)(a1 + 12) = 1;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
    a2 = v5;
  }
  *(_QWORD *)a1 = off_1806A2808;
  result = a1;
  *(_QWORD *)(a1 + 16) = a2;
  return result;
}
