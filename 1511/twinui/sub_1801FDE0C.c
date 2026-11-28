/*
 * XREFs of sub_1801FDE0C @ 0x1801FDE0C
 * Callers:
 *     sub_1801F7DD8 @ 0x1801F7DD8 (sub_1801F7DD8.c)
 *     sub_1801F7EC8 @ 0x1801F7EC8 (sub_1801F7EC8.c)
 *     sub_1801F7F24 @ 0x1801F7F24 (sub_1801F7F24.c)
 *     sub_1801FA8A8 @ 0x1801FA8A8 (sub_1801FA8A8.c)
 * Callees:
 *     sub_1801FE880 @ 0x1801FE880 (sub_1801FE880.c)
 */

__int64 __fastcall sub_1801FDE0C(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1801FE880(v1);
  }
  return result;
}
