/*
 * XREFs of sub_1803CE6E0 @ 0x1803CE6E0
 * Callers:
 *     sub_1803CDAF0 @ 0x1803CDAF0 (sub_1803CDAF0.c)
 * Callees:
 *     sub_1803CE524 @ 0x1803CE524 (sub_1803CE524.c)
 *     sub_1803CEB84 @ 0x1803CEB84 (sub_1803CEB84.c)
 *     sub_1803CED34 @ 0x1803CED34 (sub_1803CED34.c)
 *     sub_1803CEDA8 @ 0x1803CEDA8 (sub_1803CEDA8.c)
 */

__int64 __fastcall sub_1803CE6E0(__int64 a1, wchar_t *a2, _DWORD *a3)
{
  int v5; // ebx
  int v7; // [rsp+50h] [rbp+8h]
  __int64 v8; // [rsp+60h] [rbp+18h] BYREF

  v7 = a1;
  *a3 = 0;
  v5 = sub_1803CE524(a1, (__int64)a2);
  if ( v5 >= 0 )
  {
    v5 = sub_1803CEB84(a2, (__int64)&v8);
    if ( v5 >= 0 )
    {
      if ( v7 )
        *a3 = 2 - ((unsigned __int8)sub_1803CED34() != 0);
      else
        return (unsigned int)sub_1803CEDA8((PCWSTR)a2);
    }
  }
  return (unsigned int)v5;
}
