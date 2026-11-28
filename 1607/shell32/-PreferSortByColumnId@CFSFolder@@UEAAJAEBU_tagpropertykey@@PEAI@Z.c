/*
 * XREFs of ?PreferSortByColumnId@CFSFolder@@UEAAJAEBU_tagpropertykey@@PEAI@Z @ 0x1801737F0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800594A8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?GetSortAlias@@YAJAEBU_tagpropertykey@@PEAU1@@Z @ 0x1801939CC (-GetSortAlias@@YAJAEBU_tagpropertykey@@PEAU1@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CFSFolder::PreferSortByColumnId(CFSFolder *this, const struct _tagpropertykey *a2, unsigned int *a3)
{
  __int64 *v3; // r14
  signed int v4; // ebx
  int v7; // edi
  struct _tagpropertykey v9; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0;
  v3 = (__int64 *)&off_1805B5260;
  v4 = 0;
  v7 = -2147467259;
  do
  {
    if ( (unsigned __int64)v4 >= 8 )
      break;
    if ( (unsigned int)operator==((__int64)a2, *v3)
      || (int)GetSortAlias((const struct _tagpropertykey *)*v3, &v9) >= 0
      && (unsigned int)operator==((__int64)a2, (__int64)&v9) )
    {
      *a3 = v4;
      v7 = 0;
    }
    ++v4;
    ++v3;
  }
  while ( v7 < 0 );
  return (unsigned int)v7;
}
