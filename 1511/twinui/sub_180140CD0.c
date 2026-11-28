/*
 * XREFs of sub_180140CD0 @ 0x180140CD0
 * Callers:
 *     sub_180037E74 @ 0x180037E74 (sub_180037E74.c)
 *     sub_180046040 @ 0x180046040 (sub_180046040.c)
 *     sub_180046170 @ 0x180046170 (sub_180046170.c)
 *     sub_1800BA508 @ 0x1800BA508 (sub_1800BA508.c)
 *     sub_1800BA980 @ 0x1800BA980 (sub_1800BA980.c)
 *     sub_1800BBCB0 @ 0x1800BBCB0 (sub_1800BBCB0.c)
 *     sub_1800FB4A8 @ 0x1800FB4A8 (sub_1800FB4A8.c)
 *     sub_1801DED7C @ 0x1801DED7C (sub_1801DED7C.c)
 *     sub_1803EA190 @ 0x1803EA190 (sub_1803EA190.c)
 *     sub_1803EA208 @ 0x1803EA208 (sub_1803EA208.c)
 *     sub_1803EA2B4 @ 0x1803EA2B4 (sub_1803EA2B4.c)
 *     sub_1803EAAE0 @ 0x1803EAAE0 (sub_1803EAAE0.c)
 *     sub_1803EAD00 @ 0x1803EAD00 (sub_1803EAD00.c)
 *     sub_1803EAFB0 @ 0x1803EAFB0 (sub_1803EAFB0.c)
 *     sub_1803EB110 @ 0x1803EB110 (sub_1803EB110.c)
 *     sub_1803EE7B4 @ 0x1803EE7B4 (sub_1803EE7B4.c)
 * Callees:
 *     sub_1800BBEE0 @ 0x1800BBEE0 (sub_1800BBEE0.c)
 *     sub_1800FBE90 @ 0x1800FBE90 (sub_1800FBE90.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180140CD0(volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(volatile signed __int32 *); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL);
    if ( v3 == sub_1800FBE90 )
    {
      return sub_1800FBE90(v1);
    }
    else if ( (char *)v3 == (char *)sub_1800BBEE0 )
    {
      return sub_1800BBEE0((char *)v1);
    }
    else
    {
      return v3(v1);
    }
  }
  return result;
}
