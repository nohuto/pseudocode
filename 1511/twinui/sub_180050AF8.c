/*
 * XREFs of sub_180050AF8 @ 0x180050AF8
 * Callers:
 *     sub_18004FE6C @ 0x18004FE6C (sub_18004FE6C.c)
 *     sub_180062F30 @ 0x180062F30 (sub_180062F30.c)
 *     sub_1801E8BE0 @ 0x1801E8BE0 (sub_1801E8BE0.c)
 *     sub_18024A10C @ 0x18024A10C (sub_18024A10C.c)
 *     sub_18033A9C8 @ 0x18033A9C8 (sub_18033A9C8.c)
 *     sub_18046BE90 @ 0x18046BE90 (sub_18046BE90.c)
 *     sub_1804C21C0 @ 0x1804C21C0 (sub_1804C21C0.c)
 *     sub_180506F60 @ 0x180506F60 (sub_180506F60.c)
 *     sub_18050E3A8 @ 0x18050E3A8 (sub_18050E3A8.c)
 *     sub_180546D1C @ 0x180546D1C (sub_180546D1C.c)
 *     sub_18056BEFC @ 0x18056BEFC (sub_18056BEFC.c)
 *     sub_18056C8EC @ 0x18056C8EC (sub_18056C8EC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 *__fastcall sub_180050AF8(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rdi
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  if ( *a1 != *a2 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
    v5 = *a1;
    *a1 = v2;
    sub_180008184(&v5);
  }
  return a1;
}
