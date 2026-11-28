/*
 * XREFs of sub_1803CDAF0 @ 0x1803CDAF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B301C @ 0x1800B301C (sub_1800B301C.c)
 *     sub_1803CE6E0 @ 0x1803CE6E0 (sub_1803CE6E0.c)
 */

__int64 __fastcall sub_1803CDAF0(__int64 a1, _DWORD *a2)
{
  __int64 v3; // rcx
  int v4; // ebx
  LPVOID pv; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0;
  v4 = sub_1800B301C(&pv);
  if ( v4 >= 0 )
  {
    v4 = sub_1803CE6E0(v3, pv, a2);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v4;
}
