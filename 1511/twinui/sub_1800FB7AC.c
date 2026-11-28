/*
 * XREFs of sub_1800FB7AC @ 0x1800FB7AC
 * Callers:
 *     sub_1800FD398 @ 0x1800FD398 (sub_1800FD398.c)
 * Callees:
 *     sub_18009F0C8 @ 0x18009F0C8 (sub_18009F0C8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800FB7AC(__int64 a1)
{
  __int64 v2; // r14
  _QWORD *v3; // rsi
  __int64 result; // rax

  sub_18009F0C8((RTL_SRWLOCK *)a1);
  v2 = qword_18075FC18;
  v3 = (_QWORD *)(a1 + 136);
  *(_QWORD *)(a1 + 136) = &off_180658300;
  *(_QWORD *)a1 = off_1805F7768;
  *(_QWORD *)(a1 + 136) = off_1805F7720;
  *(_DWORD *)(a1 + 148) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)a1 = off_1805F76C8;
  *v3 = off_1805F7680;
  result = a1;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 168) = v3;
  return result;
}
