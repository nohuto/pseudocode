/*
 * XREFs of sub_180374104 @ 0x180374104
 * Callers:
 *     sub_18036BB50 @ 0x18036BB50 (sub_18036BB50.c)
 *     sub_180370108 @ 0x180370108 (sub_180370108.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180366980 @ 0x180366980 (sub_180366980.c)
 */

__int64 __fastcall sub_180374104(
        unsigned int a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // r14
  __int64 v12; // rbx
  int v13; // esi

  v7 = a7;
  *(_QWORD *)a7 = 0LL;
  sub_180366980(&a7);
  v12 = a7;
  if ( a7 )
  {
    v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int64, _DWORD, __int64))(*(_QWORD *)a7 + 128LL))(
            a7,
            a1,
            a2,
            a3,
            a4,
            0,
            a5);
    if ( v13 >= 0 )
      v13 = (**(__int64 (__fastcall ***)(__int64, __int64, __int64))v12)(v12, a6, v7);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v13;
}
