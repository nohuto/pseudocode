/*
 * XREFs of sub_1800904D8 @ 0x1800904D8
 * Callers:
 *     sub_180062C40 @ 0x180062C40 (sub_180062C40.c)
 *     sub_180064360 @ 0x180064360 (sub_180064360.c)
 *     sub_180068E70 @ 0x180068E70 (sub_180068E70.c)
 *     sub_18006B590 @ 0x18006B590 (sub_18006B590.c)
 *     sub_18008F9F0 @ 0x18008F9F0 (sub_18008F9F0.c)
 *     sub_180091180 @ 0x180091180 (sub_180091180.c)
 *     sub_18012C37C @ 0x18012C37C (sub_18012C37C.c)
 *     sub_1803EF7A0 @ 0x1803EF7A0 (sub_1803EF7A0.c)
 *     sub_1803EFB30 @ 0x1803EFB30 (sub_1803EFB30.c)
 *     sub_1803F1F6C @ 0x1803F1F6C (sub_1803F1F6C.c)
 *     sub_1803F2144 @ 0x1803F2144 (sub_1803F2144.c)
 *     sub_1803F73C4 @ 0x1803F73C4 (sub_1803F73C4.c)
 * Callees:
 *     sub_180064250 @ 0x180064250 (sub_180064250.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

volatile signed __int32 **__fastcall sub_1800904D8(volatile signed __int32 **a1, char *a2)
{
  volatile signed __int32 *v3; // rax
  volatile signed __int32 *v4; // rbx
  __int64 (__fastcall *v6)(volatile signed __int32 *); // rsi
  char v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  if ( &v7 != a2 )
  {
    v3 = *(volatile signed __int32 **)a2;
    *(_QWORD *)a2 = 0LL;
  }
  v4 = *a1;
  *a1 = v3;
  if ( v4 )
  {
    v6 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL);
    if ( v6 == sub_180064250 )
      sub_180064250(v4);
    else
      v6(v4);
  }
  return a1;
}
