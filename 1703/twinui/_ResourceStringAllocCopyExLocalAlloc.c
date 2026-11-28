/*
 * XREFs of _ResourceStringAllocCopyExLocalAlloc @ 0x1804B9810
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ResourceStringAllocCopyExLocalAlloc(void *hHeap, SIZE_T cb, wchar_t **ppsz)
{
  wchar_t *v4; // rcx
  __int64 result; // rax

  v4 = (wchar_t *)LocalAlloc(0, cb);
  result = 0LL;
  if ( !v4 )
    return 2147942414LL;
  *ppsz = v4;
  return result;
}
