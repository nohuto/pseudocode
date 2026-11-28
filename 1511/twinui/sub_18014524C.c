/*
 * XREFs of sub_18014524C @ 0x18014524C
 * Callers:
 *     sub_180105D24 @ 0x180105D24 (sub_180105D24.c)
 * Callees:
 *     sub_18010CA78 @ 0x18010CA78 (sub_18010CA78.c)
 *     sub_180112A94 @ 0x180112A94 (sub_180112A94.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18014524C(__int64 a1)
{
  __int64 v2; // rsi

  sub_180112A94(a1);
  sub_18010CA78(a1 + 88);
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = off_180607050;
  *(_QWORD *)(a1 + 32) = off_180619F48;
  *(_QWORD *)(a1 + 40) = off_180607EA0;
  *(_QWORD *)(a1 + 80) = off_180619EC8;
  *(_QWORD *)(a1 + 88) = off_180619EA8;
  *(_QWORD *)(a1 + 96) = off_180605820;
  *(_DWORD *)(a1 + 124) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
