/*
 * XREFs of sub_1803D0DC0 @ 0x1803D0DC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B301C @ 0x1800B301C (sub_1800B301C.c)
 *     sub_1803D1630 @ 0x1803D1630 (sub_1803D1630.c)
 */

__int64 sub_1803D0DC0()
{
  __int64 v0; // rcx
  int v1; // ebx
  LPVOID pv; // [rsp+38h] [rbp+10h] BYREF

  v1 = sub_1800B301C(&pv);
  if ( v1 >= 0 )
  {
    v1 = sub_1803D1630(v0, pv);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v1;
}
