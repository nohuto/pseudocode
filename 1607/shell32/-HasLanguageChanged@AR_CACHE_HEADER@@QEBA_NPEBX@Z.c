/*
 * XREFs of ?HasLanguageChanged@AR_CACHE_HEADER@@QEBA_NPEBX@Z @ 0x180107090
 * Callers:
 *     ?_VerifyCacheAndSetHeader@CCacheInstance@@AEAAJXZ @ 0x1800FAB84 (-_VerifyCacheAndSetHeader@CCacheInstance@@AEAAJXZ.c)
 * Callees:
 *     ?_GetLanguageList@AR_CACHE_HEADER@@QEBAJPEAPEAG@Z @ 0x180107140 (-_GetLanguageList@AR_CACHE_HEADER@@QEBAJPEAPEAG@Z.c)
 */

char __fastcall AR_CACHE_HEADER::HasLanguageChanged(AR_CACHE_HEADER *this, char *a2)
{
  AR_CACHE_HEADER *v4; // rcx
  char *v5; // rax
  unsigned __int16 *v6; // rdx
  signed __int64 v7; // rax
  int v8; // r9d
  int v9; // r8d
  bool v10; // bl
  LPVOID pv; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_DWORD *)this + 5) != GetUserDefaultUILanguage() )
    return 1;
  LOBYTE(v4) = (unsigned __int16)GetUserDefaultLCID() == 1041;
  if ( *((_BYTE *)this + 28) != (_BYTE)v4 )
    return 1;
  if ( (int)AR_CACHE_HEADER::_GetLanguageList(v4, (unsigned __int16 **)&pv) < 0 )
    return *((_DWORD *)this + 8) != GetUserGeoID(0x10u);
  v5 = *((_DWORD *)this + 6) == -1 ? 0LL : &a2[*((unsigned int *)this + 6)];
  v6 = (unsigned __int16 *)pv;
  v7 = v5 - (_BYTE *)pv;
  do
  {
    v8 = *(unsigned __int16 *)((char *)v6 + v7);
    v9 = *v6 - v8;
    if ( v9 )
      break;
    ++v6;
  }
  while ( v8 );
  v10 = v9 != 0;
  CoTaskMemFree(pv);
  if ( !v10 )
    return *((_DWORD *)this + 8) != GetUserGeoID(0x10u);
  return v10;
}
