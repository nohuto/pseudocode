/*
 * XREFs of sub_1802503D0 @ 0x1802503D0
 * Callers:
 *     sub_18024F1E4 @ 0x18024F1E4 (sub_18024F1E4.c)
 *     ?_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_5 @ 0x18024F598 (-_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_5.c)
 *     sub_18024FCC4 @ 0x18024FCC4 (sub_18024FCC4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_1801E1330 @ 0x1801E1330 (sub_1801E1330.c)
 *     sub_18024F4A0 @ 0x18024F4A0 (sub_18024F4A0.c)
 */

__int64 __fastcall sub_1802503D0(RTL_SRWLOCK *a1)
{
  __int64 Ptr; // rdx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v5; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0LL;
  sub_1800D466C(a1 + 7, &v5);
  Ptr = (__int64)a1[9].Ptr;
  a1[9].Ptr = 0LL;
  sub_1801E1330(&v4, Ptr);
  sub_180133920(&v5);
  if ( v4 )
    sub_18024F4A0(v4);
  return sub_180008184(&v4);
}
