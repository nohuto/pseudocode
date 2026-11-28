/*
 * XREFs of sub_18011A6D0 @ 0x18011A6D0
 * Callers:
 *     sub_18011A550 @ 0x18011A550 (sub_18011A550.c)
 * Callees:
 *     sub_1800A35D0 @ 0x1800A35D0 (sub_1800A35D0.c)
 *     sub_1800A3DF8 @ 0x1800A3DF8 (sub_1800A3DF8.c)
 *     sub_1800A4C7C @ 0x1800A4C7C (sub_1800A4C7C.c)
 *     sub_1800A4E84 @ 0x1800A4E84 (sub_1800A4E84.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     free @ 0x18014AB54 (free.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E5830 @ 0x1801E5830 (sub_1801E5830.c)
 */

__int64 __fastcall sub_18011A6D0(__int64 a1, char a2)
{
  __int64 v4; // rbx
  void (__fastcall *v5)(__int64); // rsi
  __int64 v7; // rcx

  *(_QWORD *)(a1 + 40) = off_18060EFD0;
  sub_1800A35D0(a1 + 40);
  sub_1800A4C7C((volatile signed __int32 **)(a1 + 352));
  sub_1800A3DF8(a1 + 184);
  if ( *(_BYTE *)(a1 + 168) )
  {
    free(*(void **)(a1 + 160));
    *(_BYTE *)(a1 + 168) = 0;
  }
  *(_QWORD *)(a1 + 160) = 0LL;
  if ( *(_DWORD *)(a1 + 96) == 1 )
  {
    v7 = *(_QWORD *)(a1 + 136);
    *(_DWORD *)(a1 + 96) = 2;
    sub_1801E5830(v7, a1 + 104);
  }
  *(_DWORD *)(a1 + 96) = 3;
  if ( *(_DWORD *)(a1 + 72) )
    sub_1800A4E84((__int64 **)(a1 + 48));
  sub_1800D9E60((__int64 *)(a1 + 32));
  v4 = *(_QWORD *)(a1 + 16);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    v5 = *(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL);
    if ( (char *)v5 == (char *)sub_18011ABA0 )
      sub_18011ABA0(v4);
    else
      v5(v4);
  }
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
