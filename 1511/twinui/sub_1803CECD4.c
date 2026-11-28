/*
 * XREFs of sub_1803CECD4 @ 0x1803CECD4
 * Callers:
 *     sub_1803CE774 @ 0x1803CE774 (sub_1803CE774.c)
 *     sub_1803D16E8 @ 0x1803D16E8 (sub_1803D16E8.c)
 * Callees:
 *     sub_1801FE354 @ 0x1801FE354 (sub_1801FE354.c)
 *     sub_18057FC58 @ 0x18057FC58 (sub_18057FC58.c)
 *     sub_180580A70 @ 0x180580A70 (sub_180580A70.c)
 */

__int64 __fastcall sub_1803CECD4(_QWORD *a1)
{
  int v2; // ebx
  int v4; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = sub_180580A70(&v4);
  if ( v2 >= 0 )
  {
    if ( v4 )
    {
      return (unsigned int)sub_18057FC58(a1);
    }
    else
    {
      v2 = -2147024891;
      sub_1801FE354(0x80070005, &_ImageBase, 0x2919u);
    }
  }
  return (unsigned int)v2;
}
