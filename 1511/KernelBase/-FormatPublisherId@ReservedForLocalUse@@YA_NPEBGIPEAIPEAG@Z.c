/*
 * XREFs of ?FormatPublisherId@ReservedForLocalUse@@YA_NPEBGIPEAIPEAG@Z @ 0x18002F848
 * Callers:
 *     ?FormatApplicationUserModelId@Internal@ARI@@YAJPEBG0PEAIPEAG@Z @ 0x180034DB4 (-FormatApplicationUserModelId@Internal@ARI@@YAJPEBG0PEAIPEAG@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall ReservedForLocalUse::FormatPublisherId(wchar_t *this, const unsigned __int16 *a2, _DWORD *a3, char *a4)
{
  wchar_t *v5; // rbx
  signed __int64 v6; // r14
  char v7; // si
  wchar_t v8; // ax

  v5 = this;
  *a3 = 0;
  if ( !*this )
    return 0;
  v6 = a4 - (char *)this;
  v7 = 1;
  do
  {
    if ( *a3 >= 0xDu || !wcschr(L"1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ", *v5) )
      return 0;
    v8 = *v5;
    ++*a3;
    *(wchar_t *)((char *)v5++ + v6) = v8;
  }
  while ( *v5 );
  if ( *a3 != 13 )
    return 0;
  return v7;
}
