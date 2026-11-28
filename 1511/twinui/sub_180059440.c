/*
 * XREFs of sub_180059440 @ 0x180059440
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800594FC @ 0x1800594FC (sub_1800594FC.c)
 *     sub_18005AF6C @ 0x18005AF6C (sub_18005AF6C.c)
 *     sub_1800B301C @ 0x1800B301C (sub_1800B301C.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 */

__int64 sub_180059440()
{
  bool v0; // di
  unsigned int v1; // ebx
  PCWSTR pszItem; // [rsp+20h] [rbp-20h] BYREF
  __int64 v4; // [rsp+28h] [rbp-18h]
  __int64 v5; // [rsp+30h] [rbp-10h]
  __int64 v6; // [rsp+58h] [rbp+18h] BYREF

  v0 = 1;
  v1 = 0;
  if ( (int)sub_18005AF6C(&v6) < 0 || (_DWORD)v6 != 2 )
  {
    pszItem = 0LL;
    v4 = 0LL;
    v5 = 0LL;
    sub_1800C57DC(&pszItem);
    v4 = -1LL;
    v5 = -1LL;
    if ( (int)sub_1800B301C(&pszItem) >= 0 )
    {
      v6 = 0LL;
      sub_180008184(&v6);
      v0 = (int)sub_1800594FC(pszItem) >= 0;
      sub_180008184(&v6);
    }
    sub_1800C57DC(&pszItem);
    if ( !v0 )
      return 1;
  }
  return v1;
}
