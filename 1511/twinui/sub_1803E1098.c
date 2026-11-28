/*
 * XREFs of sub_1803E1098 @ 0x1803E1098
 * Callers:
 *     sub_1800CC410 @ 0x1800CC410 (sub_1800CC410.c)
 *     sub_18017354D @ 0x18017354D (sub_18017354D.c)
 *     sub_1803E0E95 @ 0x1803E0E95 (sub_1803E0E95.c)
 *     sub_1803E1380 @ 0x1803E1380 (sub_1803E1380.c)
 *     unknown_libname_350 @ 0x1803E1633 (unknown_libname_350.c)
 *     sub_1803E3474 @ 0x1803E3474 (sub_1803E3474.c)
 *     sub_1803E3F68 @ 0x1803E3F68 (sub_1803E3F68.c)
 *     sub_1803E40A4 @ 0x1803E40A4 (sub_1803E40A4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_180140B50 @ 0x180140B50 (sub_180140B50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803E1098(__int64 *a1)
{
  __int64 v3; // [rsp+48h] [rbp+10h] BYREF

  if ( *a1 )
  {
    v3 = 0LL;
    if ( (int)sub_180140B50(a1, &v3) >= 0 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 72LL))(v3, a1[2]);
    sub_1800CA7D0(a1);
    sub_180008184(&v3);
  }
  return sub_1800CA7D0(a1);
}
