/*
 * XREFs of sub_1805A138C @ 0x1805A138C
 * Callers:
 *     sub_1802DF8D4 @ 0x1802DF8D4 (sub_1802DF8D4.c)
 *     sub_1802E0650 @ 0x1802E0650 (sub_1802E0650.c)
 *     sub_1802E0F6C @ 0x1802E0F6C (sub_1802E0F6C.c)
 *     sub_1802E8990 @ 0x1802E8990 (sub_1802E8990.c)
 *     sub_1805A109C @ 0x1805A109C (sub_1805A109C.c)
 *     sub_1805AAAE0 @ 0x1805AAAE0 (sub_1805AAAE0.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805A1348 @ 0x1805A1348 (sub_1805A1348.c)
 */

__int64 __fastcall sub_1805A138C(__int64 a1)
{
  int v2; // ebx
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0LL;
  sub_1800CA7D0(&v4);
  v2 = (*(__int64 (__fastcall **)(__int64, void *, __int64))(*(_QWORD *)a1 + 80LL))(a1, &unk_1806DB7C8, 1LL);
  if ( v2 >= 0 )
    v2 = sub_1805A1348();
  sub_1800CA7D0(&v4);
  return (unsigned int)v2;
}
