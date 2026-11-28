/*
 * XREFs of sub_180200F70 @ 0x180200F70
 * Callers:
 *     sub_1801FFF04 @ 0x1801FFF04 (sub_1801FFF04.c)
 *     sub_1802008EC @ 0x1802008EC (sub_1802008EC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180200F70(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *))
{
  unsigned int v2; // ebx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  sub_180008184(&v4);
  v2 = (**a1)(a1, &unk_1806A9DF0, &v4);
  if ( v2 == -2147467262 )
    v2 = -2147024891;
  sub_180008184(&v4);
  return v2;
}
