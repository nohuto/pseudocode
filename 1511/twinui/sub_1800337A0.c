/*
 * XREFs of sub_1800337A0 @ 0x1800337A0
 * Callers:
 *     sub_1800335E8 @ 0x1800335E8 (sub_1800335E8.c)
 * Callees:
 *     sub_180033DC8 @ 0x180033DC8 (sub_180033DC8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801E3A30 @ 0x1801E3A30 (sub_1801E3A30.c)
 */

__int64 __fastcall sub_1800337A0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v6; // rdi
  int v7; // ebx

  v6 = operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v6 )
  {
    *v6 = &off_1805FA000;
    v6[1] = a2;
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    *((_BYTE *)v6 + 24) = 0;
    v6[2] = &unk_1805FA060;
    v6[5] = &off_1805FA010;
    *v6 = &off_1805FA000;
    *(_QWORD *)((char *)v6 + 28) = 0LL;
    *((_DWORD *)v6 + 9) = 3;
    v6[6] = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = sub_180033DC8(v6, 0LL, 0LL);
    if ( v7 >= 0 )
    {
      *a5 = v6;
      goto LABEL_8;
    }
    sub_1801E3A30(v6, 1LL);
  }
  else
  {
    v7 = -2147024882;
  }
  *a5 = 0LL;
LABEL_8:
  if ( v7 == 1 )
    return 0;
  return (unsigned int)v7;
}
