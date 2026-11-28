/*
 * XREFs of UrlCompareW @ 0x1800B38A0
 * Callers:
 *     <none>
 * Callees:
 *     StrCmpW @ 0x180028FB0 (StrCmpW.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x180032510 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180035B88 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180035BC0 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     LocalFree @ 0x180036580 (LocalFree.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

int __stdcall UrlCompareW(PCWSTR psz1, PCWSTR psz2, BOOL fIgnoreSlash)
{
  const WCHAR *v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rdx
  const WCHAR *v10; // rdx
  __int64 v11; // rax
  int v12; // ebx
  char *v14[17]; // [rsp+20h] [rbp-E0h] BYREF
  HLOCAL hMem; // [rsp+A8h] [rbp-58h]
  int v16; // [rsp+B0h] [rbp-50h]
  char *v17[17]; // [rsp+C0h] [rbp-40h] BYREF
  PCWSTR psz1a; // [rsp+148h] [rbp+48h]
  int v19; // [rsp+150h] [rbp+50h]

  if ( psz1 && psz2 )
  {
    LOWORD(v14[0]) = 0;
    hMem = v14;
    v16 = 65;
    psz1a = (PCWSTR)v17;
    LOWORD(v17[0]) = 0;
    v19 = 65;
    if ( ShStrW::_SetStr(v17, psz1) >= 0 )
    {
      if ( hMem != v14 )
        LocalFree(hMem);
      LOWORD(v14[0]) = 0;
      hMem = v14;
      v16 = 65;
      if ( ShStrW::_SetStr(v14, psz2) >= 0
        && (int)SHUrlUnescapeW((unsigned __int16 *)psz1a, 0) >= 0
        && (int)SHUrlUnescapeW((unsigned __int16 *)hMem, 0) >= 0 )
      {
        v6 = psz1a;
        if ( fIgnoreSlash )
        {
          v7 = -1LL;
          if ( *psz1a )
          {
            v8 = -1LL;
            do
              ++v8;
            while ( psz1a[v8] );
            v9 = (unsigned int)(v8 - 1);
            if ( psz1a[v9] == 47 )
            {
              psz1a[v9] = 0;
              v6 = psz1a;
            }
          }
          v10 = (const WCHAR *)hMem;
          if ( !*(_WORD *)hMem )
            goto LABEL_20;
          do
            ++v7;
          while ( *((_WORD *)hMem + v7) );
          v11 = (unsigned int)(v7 - 1);
          if ( *((_WORD *)hMem + v11) != 47 )
            goto LABEL_20;
          *((_WORD *)hMem + v11) = 0;
          v6 = psz1a;
        }
        v10 = (const WCHAR *)hMem;
LABEL_20:
        v12 = StrCmpW(v6, v10);
        ShStrW::Reset((ShStrW *)v14);
        ShStrW::Reset((ShStrW *)v17);
        return v12;
      }
    }
    ShStrW::Reset((ShStrW *)v14);
    ShStrW::Reset((ShStrW *)v17);
  }
  return StrCmpW(psz1, psz2);
}
