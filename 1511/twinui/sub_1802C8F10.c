/*
 * XREFs of sub_1802C8F10 @ 0x1802C8F10
 * Callers:
 *     sub_1802CAB6C @ 0x1802CAB6C (sub_1802CAB6C.c)
 * Callees:
 *     sub_18056D550 @ 0x18056D550 (sub_18056D550.c)
 *     ?_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_11 @ 0x18056D5B0 (-_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_11.c)
 */

__int64 __fastcall sub_1802C8F10(struct __ExceptionPtr **a1)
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
