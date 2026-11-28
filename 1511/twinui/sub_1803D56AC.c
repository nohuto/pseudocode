/*
 * XREFs of sub_1803D56AC @ 0x1803D56AC
 * Callers:
 *     sub_1803D6520 @ 0x1803D6520 (sub_1803D6520.c)
 *     sub_1803DD4B4 @ 0x1803DD4B4 (sub_1803DD4B4.c)
 *     sub_1803DDF6E @ 0x1803DDF6E (sub_1803DDF6E.c)
 * Callees:
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 *     ?_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_8 @ 0x1803D5A1C (-_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_8.c)
 */

__int64 __fastcall sub_1803D56AC(__int64 *a1)
{
  volatile signed __int32 *v2; // rcx

  _DeleteExceptionPtr((struct __ExceptionPtr *const)(a1 + 3));
  v2 = (volatile signed __int32 *)a1[2];
  if ( v2 )
    sub_18011F294(v2);
  return sub_180101BA8(a1);
}
