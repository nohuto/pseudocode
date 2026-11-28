/*
 * XREFs of sub_1801418C8 @ 0x1801418C8
 * Callers:
 *     sub_1801E4E94 @ 0x1801E4E94 (sub_1801E4E94.c)
 * Callees:
 *     <none>
 */

__int64 sub_1801418C8()
{
  __int64 result; // rax

  if ( hActCtx != (HANDLE)-1LL )
  {
    ReleaseActCtx(hActCtx);
    hActCtx = (HANDLE)-1LL;
  }
  result = (__int64)qword_18075FBC0;
  if ( qword_18075FBC0 )
    result = -1LL;
  qword_18075FBC0 = (HMODULE)result;
  return result;
}
