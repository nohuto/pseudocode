/*
 * XREFs of sub_180569EC0 @ 0x180569EC0
 * Callers:
 *     sub_180214004 @ 0x180214004 (sub_180214004.c)
 *     sub_1802B2B10 @ 0x1802B2B10 (sub_1802B2B10.c)
 *     sub_1802B5418 @ 0x1802B5418 (sub_1802B5418.c)
 * Callees:
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800E4E50 @ 0x1800E4E50 (sub_1800E4E50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180569F3C @ 0x180569F3C (sub_180569F3C.c)
 */

__int64 __fastcall sub_180569EC0(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v6; // rdx
  int v7; // ebx
  void *v9; // [rsp+30h] [rbp+8h] BYREF

  *a4 = 0LL;
  unknown_libname_1(&v9);
  v7 = (*(__int64 (__fastcall **)(__int64, __int64, void **))(*(_QWORD *)a1 + 40LL))(a1, 2147909632LL, &v9);
  if ( v7 >= 0 )
    v7 = sub_180569F3C(v9, v6, a4);
  sub_1800E4E50(&v9);
  return (unsigned int)v7;
}
