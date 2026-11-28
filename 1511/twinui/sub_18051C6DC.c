/*
 * XREFs of sub_18051C6DC @ 0x18051C6DC
 * Callers:
 *     sub_18051C844 @ 0x18051C844 (sub_18051C844.c)
 * Callees:
 *     sub_1800B3BC0 @ 0x1800B3BC0 (sub_1800B3BC0.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 */

__int64 __fastcall sub_18051C6DC(PCWSTR pszItem, const WCHAR *a2, void **a3)
{
  const WCHAR *v3; // rbx
  const WCHAR *v5; // rdi
  int v8; // eax
  int v9; // ebx
  const WCHAR *v11; // [rsp+30h] [rbp-50h] BYREF
  __int64 v12; // [rsp+38h] [rbp-48h]
  __int64 v13; // [rsp+40h] [rbp-40h]
  const WCHAR *v14; // [rsp+48h] [rbp-38h] BYREF
  __int64 v15; // [rsp+50h] [rbp-30h]
  __int64 v16; // [rsp+58h] [rbp-28h]
  PCWSTR pszItema[4]; // [rsp+60h] [rbp-20h] BYREF

  *a3 = 0LL;
  v3 = &pszDefault;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v5 = &pszDefault;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  sub_1800C57DC((__int64)&v11);
  v12 = -1LL;
  v13 = -1LL;
  sub_1800C57DC((__int64)&v14);
  v15 = -1LL;
  v16 = -1LL;
  v8 = sub_1800B3BC0((__int64)pszItem, (LPVOID *)&v14, &v11);
  if ( v8 < 0 )
  {
    if ( a2 )
    {
      v3 = a2;
      v5 = pszItem;
      v8 = 0;
    }
  }
  else
  {
    v3 = v14;
    v5 = v11;
  }
  if ( v8 < 0 )
    goto LABEL_9;
  memset(pszItema, 0, 24);
  v9 = sub_1800C5F00((wchar_t **)pszItema, L"%s\\%s.lnk", v3, v5);
  if ( v9 >= 0 )
    v9 = SHCreateItemInKnownFolder(&stru_1806A98E0, 0x4000u, pszItema[0], &stru_180612478, a3);
  sub_1800C57DC((__int64)pszItema);
  if ( v9 < 0 )
LABEL_9:
    v9 = SHCreateItemInKnownFolder(&kfid, 0x4000u, pszItem, &stru_180612478, a3);
  sub_1800C57DC((__int64)&v11);
  sub_1800C57DC((__int64)&v14);
  return (unsigned int)v9;
}
