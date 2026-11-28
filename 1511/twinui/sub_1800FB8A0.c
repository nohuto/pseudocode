/*
 * XREFs of sub_1800FB8A0 @ 0x1800FB8A0
 * Callers:
 *     sub_1800FD56C @ 0x1800FD56C (sub_1800FD56C.c)
 *     sub_1800FD64C @ 0x1800FD64C (sub_1800FD64C.c)
 * Callees:
 *     sub_1800FB960 @ 0x1800FB960 (sub_1800FB960.c)
 */

__int64 __fastcall sub_1800FB8A0(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1800FB960(v1);
  }
  return result;
}
