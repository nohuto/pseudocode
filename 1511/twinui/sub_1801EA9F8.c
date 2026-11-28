/*
 * XREFs of sub_1801EA9F8 @ 0x1801EA9F8
 * Callers:
 *     sub_1801EAB00 @ 0x1801EAB00 (sub_1801EAB00.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EAA98 @ 0x1801EAA98 (sub_1801EAA98.c)
 *     sub_1802927E4 @ 0x1802927E4 (sub_1802927E4.c)
 */

__int64 (__fastcall **__fastcall sub_1801EA9F8(__int64 *a1))()
{
  volatile signed __int32 *v2; // rdi
  __int64 (__fastcall *v3)(volatile signed __int32 *); // rsi

  sub_1801EAA98(a1 + 15);
  v2 = (volatile signed __int32 *)a1[14];
  if ( v2 )
  {
    a1[14] = 0LL;
    v3 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL);
    if ( v3 == sub_18011ABA0 )
      sub_18011ABA0(v2);
    else
      v3(v2);
  }
  sub_180008184(a1 + 13);
  sub_180008184(a1 + 12);
  sub_180008184(a1 + 11);
  sub_180008184(a1 + 10);
  sub_1802927E4(a1 + 2);
  return sub_1801178B4(a1);
}
