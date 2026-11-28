/*
 * XREFs of ?FormatPublisherId@ReservedForLocalUse@@YA_NPEBGIPEAIPEAG@Z @ 0x1800588F4
 * Callers:
 *     ?FormatApplicationUserModelId@Internal@ARI@@YAJPEBG0PEAIPEAG@Z @ 0x180058788 (-FormatApplicationUserModelId@Internal@ARI@@YAJPEBG0PEAIPEAG@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall ReservedForLocalUse::FormatPublisherId(wchar_t *this, const unsigned __int16 *a2, _DWORD *a3, char *a4)
{
  wchar_t *v5; // rbx
  signed __int64 v6; // rsi
  wchar_t v7; // ax

  v5 = this;
  *a3 = 0;
  if ( !*this )
    return *a3 == 13;
  v6 = a4 - (char *)this;
  while ( *a3 < 0xDu && wcschr(L"1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ", *v5) )
  {
    v7 = *v5;
    ++*a3;
    *(wchar_t *)((char *)v5++ + v6) = v7;
    if ( !*v5 )
      return *a3 == 13;
  }
  return 0;
}
