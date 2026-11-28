/*
 * XREFs of sub_1803965F0 @ 0x1803965F0
 * Callers:
 *     sub_18039677C @ 0x18039677C (sub_18039677C.c)
 * Callees:
 *     sub_180058198 @ 0x180058198 (sub_180058198.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180155C70 @ 0x180155C70 (sub_180155C70.c)
 */

__int64 __fastcall sub_1803965F0(__int64 a1, int a2, int a3, __int64 a4)
{
  __int64 v4; // r14
  char v9; // al
  __int64 result; // rax

  v4 = qword_18075FC18;
  *(_QWORD *)(a1 + 8) = &off_180657FC0;
  *(_QWORD *)a1 = &off_18067D5D0;
  *(_QWORD *)(a1 + 8) = off_18067D618;
  *(_DWORD *)(a1 + 20) = 1;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  v9 = sub_180155C70();
  *(_DWORD *)(a1 + 24) = -2147024875;
  *(_DWORD *)(a1 + 28) = 65538;
  *(_DWORD *)(a1 + 32) = v9 == 0 ? 2 : 0;
  *(_DWORD *)(a1 + 24) = sub_180058198(&stru_18075D7F0, 0x10002u);
  *(_DWORD *)(a1 + 36) = 0;
  *(_QWORD *)a1 = &off_18067D638;
  *(_QWORD *)(a1 + 8) = off_18067D680;
  *(_DWORD *)(a1 + 40) = a2;
  *(_DWORD *)(a1 + 44) = a3;
  *(_QWORD *)(a1 + 48) = a4;
  if ( a4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 72) = off_180612C68;
  result = a1;
  *(_DWORD *)(a1 + 92) = 0;
  *(_DWORD *)(a1 + 88) = 0;
  return result;
}
