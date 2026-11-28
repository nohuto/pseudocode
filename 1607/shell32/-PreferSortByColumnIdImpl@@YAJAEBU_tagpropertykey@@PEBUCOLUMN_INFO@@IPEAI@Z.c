/*
 * XREFs of ?PreferSortByColumnIdImpl@@YAJAEBU_tagpropertykey@@PEBUCOLUMN_INFO@@IPEAI@Z @ 0x1803DDE24
 * Callers:
 *     ?PreferSortByColumnId@CBriefcase@@UEAAJAEBU_tagpropertykey@@PEAI@Z @ 0x1803DDE10 (-PreferSortByColumnId@CBriefcase@@UEAAJAEBU_tagpropertykey@@PEAI@Z.c)
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800594A8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?GetSortAlias@@YAJAEBU_tagpropertykey@@PEAU1@@Z @ 0x1801939CC (-GetSortAlias@@YAJAEBU_tagpropertykey@@PEAU1@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall PreferSortByColumnIdImpl(
        const struct _tagpropertykey *a1,
        const struct COLUMN_INFO *a2,
        __int64 a3,
        unsigned int *a4)
{
  unsigned int v5; // ebx
  int v7; // edi
  const struct _tagpropertykey *v8; // r9
  struct _tagpropertykey v10; // [rsp+20h] [rbp-28h] BYREF

  *a4 = 0;
  v5 = 0;
  v7 = -2147467259;
  do
  {
    if ( v5 >= 0xA )
      break;
    if ( (unsigned int)operator==((__int64)a1, (__int64)*(&off_1805D7930 + 4 * v5))
      || (int)GetSortAlias(v8, &v10) >= 0 && (unsigned int)operator==((__int64)a1, (__int64)&v10) )
    {
      *a4 = v5;
      v7 = 0;
    }
    ++v5;
  }
  while ( v7 < 0 );
  return (unsigned int)v7;
}
