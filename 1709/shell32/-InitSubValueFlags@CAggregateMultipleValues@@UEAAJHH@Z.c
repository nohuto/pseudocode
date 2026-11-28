/*
 * XREFs of ?InitSubValueFlags@CAggregateMultipleValues@@UEAAJHH@Z @ 0x1802C59A0
 * Callers:
 *     <none>
 * Callees:
 *     DSA_SetItem @ 0x18007B190 (DSA_SetItem.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall CAggregateMultipleValues::InitSubValueFlags(CAggregateMultipleValues *this, int a2, int a3)
{
  struct _DSA *v3; // rcx
  int pitem; // [rsp+20h] [rbp-18h] BYREF

  v3 = (struct _DSA *)*((_QWORD *)this + 3);
  pitem = a3;
  return !DSA_SetItem(v3, a2, &pitem) ? 0x80004005 : 0;
}
