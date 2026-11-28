/*
 * XREFs of sub_18037433C @ 0x18037433C
 * Callers:
 *     sub_18036BDB0 @ 0x18036BDB0 (sub_18036BDB0.c)
 *     sub_180370108 @ 0x180370108 (sub_180370108.c)
 *     sub_180370AFC @ 0x180370AFC (sub_180370AFC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180366B78 @ 0x180366B78 (sub_180366B78.c)
 */

__int64 __fastcall sub_18037433C(
        unsigned int a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // r14
  __int64 v13; // rbx
  int v14; // esi

  v8 = a8;
  *(_QWORD *)a8 = 0LL;
  sub_180366B78(&a8);
  v13 = a8;
  if ( a8 )
  {
    v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int64, int, __int64))(*(_QWORD *)a8 + 128LL))(
            a8,
            a1,
            a2,
            a3,
            a4,
            a5,
            a6);
    if ( v14 >= 0 )
      v14 = (**(__int64 (__fastcall ***)(__int64, __int64, __int64))v13)(v13, a7, v8);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v14;
}
