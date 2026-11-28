/*
 * XREFs of sub_180455084 @ 0x180455084
 * Callers:
 *     sub_18045252C @ 0x18045252C (sub_18045252C.c)
 *     sub_18045C420 @ 0x18045C420 (sub_18045C420.c)
 *     sub_18047B4A0 @ 0x18047B4A0 (sub_18047B4A0.c)
 *     sub_180485DD0 @ 0x180485DD0 (sub_180485DD0.c)
 * Callees:
 *     sub_18056D550 @ 0x18056D550 (sub_18056D550.c)
 *     ?_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_11 @ 0x18056D5B0 (-_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_11.c)
 */

__int64 __fastcall sub_180455084(struct __ExceptionPtr **a1)
{
  __int64 result; // rax
  struct __ExceptionPtr *v3; // rcx

  result = 1LL;
  v3 = *a1;
  if ( v3 )
  {
    _DeleteExceptionPtr(v3);
    *a1 = 0LL;
    result = sub_18056D550(0LL);
    *a1 = 0LL;
  }
  return result;
}
