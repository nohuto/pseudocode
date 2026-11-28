/*
 * XREFs of sub_1801F4B70 @ 0x1801F4B70
 * Callers:
 *     sub_1801F447C @ 0x1801F447C (sub_1801F447C.c)
 *     sub_1801F458C @ 0x1801F458C (sub_1801F458C.c)
 * Callees:
 *     sub_1801EFD60 @ 0x1801EFD60 (sub_1801EFD60.c)
 */

__int64 __fastcall sub_1801F4B70(volatile signed __int32 **a1, volatile signed __int32 *a2)
{
  volatile signed __int32 *v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = sub_1801EFD60(v4);
  *a1 = a2;
  return result;
}
