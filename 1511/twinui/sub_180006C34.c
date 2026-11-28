/*
 * XREFs of sub_180006C34 @ 0x180006C34
 * Callers:
 *     sub_180005ED0 @ 0x180005ED0 (sub_180005ED0.c)
 *     sub_180006AC0 @ 0x180006AC0 (sub_180006AC0.c)
 *     sub_18002923C @ 0x18002923C (sub_18002923C.c)
 *     sub_18004C5A0 @ 0x18004C5A0 (sub_18004C5A0.c)
 *     sub_180146BB0 @ 0x180146BB0 (sub_180146BB0.c)
 *     sub_180146ED8 @ 0x180146ED8 (sub_180146ED8.c)
 *     sub_1801E5B00 @ 0x1801E5B00 (sub_1801E5B00.c)
 *     sub_180234C40 @ 0x180234C40 (sub_180234C40.c)
 *     sub_1803DAB60 @ 0x1803DAB60 (sub_1803DAB60.c)
 *     sub_1803DD184 @ 0x1803DD184 (sub_1803DD184.c)
 *     sub_180402D00 @ 0x180402D00 (sub_180402D00.c)
 *     sub_1804035E4 @ 0x1804035E4 (sub_1804035E4.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 *__fastcall sub_180006C34(__int64 *a1, __int64 *a2)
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
    sub_1800CA7D0(&v5);
  }
  return a1;
}
