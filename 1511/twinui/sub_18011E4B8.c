/*
 * XREFs of sub_18011E4B8 @ 0x18011E4B8
 * Callers:
 *     sub_18011E278 @ 0x18011E278 (sub_18011E278.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18011E4B8(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax

  v1 = qword_18075FC18;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_18060FD38;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)a1 = off_18060FD08;
  *(_QWORD *)(a1 + 16) = &off_18060FD00;
  result = a1;
  *(_QWORD *)(a1 + 32) = 0LL;
  return result;
}
