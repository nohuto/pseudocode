/*
 * XREFs of sub_180205BE0 @ 0x180205BE0
 * Callers:
 *     sub_180206B4F @ 0x180206B4F (sub_180206B4F.c)
 *     unknown_libname_171 @ 0x180206B67 (unknown_libname_171.c)
 *     unknown_libname_172 @ 0x180206B73 (unknown_libname_172.c)
 *     sub_1805676E4 @ 0x1805676E4 (sub_1805676E4.c)
 * Callees:
 *     sub_18054B0F0 @ 0x18054B0F0 (sub_18054B0F0.c)
 *     sub_18056D550 @ 0x18056D550 (sub_18056D550.c)
 *     ?_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_11 @ 0x18056D5B0 (-_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_11.c)
 */

void __fastcall sub_180205BE0(struct __ExceptionPtr *const *a1)
{
  if ( *a1 && !(unsigned __int8)sub_18054B0F0() )
  {
    if ( *a1 )
    {
      _DeleteExceptionPtr(*a1);
      *a1 = 0LL;
      sub_18056D550(0LL);
      *a1 = 0LL;
    }
  }
}
