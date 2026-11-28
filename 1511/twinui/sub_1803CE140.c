/*
 * XREFs of sub_1803CE140 @ 0x1803CE140
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B301C @ 0x1800B301C (sub_1800B301C.c)
 *     sub_1803CE774 @ 0x1803CE774 (sub_1803CE774.c)
 */

__int64 __fastcall sub_1803CE140(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rcx
  int v4; // ebx
  LPVOID pv; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = sub_1800B301C(&pv);
  if ( v4 >= 0 )
  {
    v4 = sub_1803CE774(v3, pv, a2);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v4;
}
