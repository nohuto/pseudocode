/*
 * XREFs of sub_18011A43C @ 0x18011A43C
 * Callers:
 *     sub_1800A0280 @ 0x1800A0280 (sub_1800A0280.c)
 * Callees:
 *     sub_180097310 @ 0x180097310 (sub_180097310.c)
 *     sub_1800A35D0 @ 0x1800A35D0 (sub_1800A35D0.c)
 *     sub_1800A3DF8 @ 0x1800A3DF8 (sub_1800A3DF8.c)
 *     sub_1800A4C7C @ 0x1800A4C7C (sub_1800A4C7C.c)
 *     sub_1800A4E84 @ 0x1800A4E84 (sub_1800A4E84.c)
 *     sub_18011A550 @ 0x18011A550 (sub_18011A550.c)
 *     sub_18011A848 @ 0x18011A848 (sub_18011A848.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     free @ 0x18014AB54 (free.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E5830 @ 0x1801E5830 (sub_1801E5830.c)
 */

_QWORD *__fastcall sub_18011A43C(_QWORD *a1, __int64 *a2)
{
  _QWORD *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64); // rsi
  volatile signed __int32 *v8; // rbx
  void (__fastcall *v9)(volatile signed __int32 *); // rdi
  __int64 v11; // rcx
  _QWORD v12[5]; // [rsp+20h] [rbp-28h] BYREF

  v4 = (_QWORD *)sub_18011A848(v12);
  *a1 = *v4;
  *v4 = 0LL;
  v5 = v12[0];
  if ( v12[0] )
  {
    v12[0] = 0LL;
    sub_18011A550(v5);
  }
  a2[3] = (__int64)off_18060EFD0;
  sub_1800A35D0((__int64)(a2 + 3));
  sub_1800A4C7C((volatile signed __int32 **)a2 + 42);
  sub_1800A3DF8((__int64)(a2 + 21));
  if ( *((_BYTE *)a2 + 152) )
  {
    free((void *)a2[18]);
    *((_BYTE *)a2 + 152) = 0;
  }
  a2[18] = 0LL;
  if ( *((_DWORD *)a2 + 20) == 1 )
  {
    v11 = a2[15];
    *((_DWORD *)a2 + 20) = 2;
    sub_1801E5830(v11, a2 + 11);
  }
  *((_DWORD *)a2 + 20) = 3;
  if ( *((_DWORD *)a2 + 14) )
    sub_1800A4E84((__int64 **)a2 + 4);
  v6 = a2[2];
  if ( v6 )
  {
    a2[2] = 0LL;
    v7 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL);
    if ( v7 == sub_180097310 )
      sub_180097310(v6);
    else
      v7(v6);
  }
  v8 = (volatile signed __int32 *)*a2;
  if ( *a2 )
  {
    *a2 = 0LL;
    v9 = *(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL);
    if ( (char *)v9 == (char *)sub_18011ABA0 )
      sub_18011ABA0(v8);
    else
      v9(v8);
  }
  return a1;
}
