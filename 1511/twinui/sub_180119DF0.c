/*
 * XREFs of sub_180119DF0 @ 0x180119DF0
 * Callers:
 *     sub_1800A1E88 @ 0x1800A1E88 (sub_1800A1E88.c)
 *     sub_180119D90 @ 0x180119D90 (sub_180119D90.c)
 *     sub_180172133 @ 0x180172133 (sub_180172133.c)
 * Callees:
 *     sub_1800A35D0 @ 0x1800A35D0 (sub_1800A35D0.c)
 *     sub_1800A3DF8 @ 0x1800A3DF8 (sub_1800A3DF8.c)
 *     sub_1800A4C7C @ 0x1800A4C7C (sub_1800A4C7C.c)
 *     sub_1800A4E84 @ 0x1800A4E84 (sub_1800A4E84.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     free @ 0x18014AB54 (free.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E5830 @ 0x1801E5830 (sub_1801E5830.c)
 */

HRESULT __fastcall sub_180119DF0(__int64 *a1)
{
  HRESULT result; // eax
  volatile signed __int32 *v3; // rbx
  __int64 (__fastcall *v4)(volatile signed __int32 *); // rdi
  __int64 v5; // rcx

  a1[4] = (__int64)&off_18060EFA8;
  sub_1800A35D0((__int64)(a1 + 4));
  sub_1800A4C7C((volatile signed __int32 **)a1 + 43);
  sub_1800A3DF8((__int64)(a1 + 22));
  if ( *((_BYTE *)a1 + 160) )
  {
    free((void *)a1[19]);
    *((_BYTE *)a1 + 160) = 0;
  }
  a1[19] = 0LL;
  if ( *((_DWORD *)a1 + 22) == 1 )
  {
    v5 = a1[16];
    *((_DWORD *)a1 + 22) = 2;
    sub_1801E5830(v5, a1 + 12);
  }
  *((_DWORD *)a1 + 22) = 3;
  if ( *((_DWORD *)a1 + 16) )
    sub_1800A4E84((__int64 **)a1 + 5);
  result = WindowsDeleteString((HSTRING)a1[2]);
  a1[2] = 0LL;
  v3 = (volatile signed __int32 *)*a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL);
    if ( (char *)v4 == (char *)sub_18011ABA0 )
      return sub_18011ABA0(v3);
    else
      return v4(v3);
  }
  return result;
}
