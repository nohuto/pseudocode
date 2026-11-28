/*
 * XREFs of UrlCompareA @ 0x1800B3710
 * Callers:
 *     <none>
 * Callees:
 *     lstrcmpA @ 0x1800244A0 (lstrcmpA.c)
 *     StrCmpW @ 0x180028FB0 (StrCmpW.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x180032510 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180035B88 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x180035CC4 (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

int __stdcall UrlCompareA(PCSTR psz1, PCSTR psz2, BOOL fIgnoreSlash)
{
  const WCHAR *v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rdx
  const WCHAR *v10; // rdx
  __int64 v11; // rax
  int v12; // ebx
  _WORD v14[68]; // [rsp+20h] [rbp-E0h] BYREF
  PCWSTR psz1a; // [rsp+A8h] [rbp-58h]
  int v16; // [rsp+B0h] [rbp-50h]
  _WORD v17[68]; // [rsp+C0h] [rbp-40h] BYREF
  PCWSTR psz2a; // [rsp+148h] [rbp+48h]
  int v19; // [rsp+150h] [rbp+50h]

  if ( psz1 && psz2 )
  {
    v14[0] = 0;
    v16 = 65;
    psz1a = v14;
    v19 = 65;
    psz2a = v17;
    v17[0] = 0;
    ShStrW::Reset((ShStrW *)v14);
    if ( (int)ShStrW::_SetStr((ShStrW *)v14, psz1) >= 0 )
    {
      ShStrW::Reset((ShStrW *)v17);
      if ( (int)ShStrW::_SetStr((ShStrW *)v17, psz2) >= 0
        && (int)SHUrlUnescapeW((unsigned __int16 *)psz1a, 0) >= 0
        && (int)SHUrlUnescapeW((unsigned __int16 *)psz2a, 0) >= 0 )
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
          v10 = psz2a;
          if ( !*psz2a )
            goto LABEL_18;
          do
            ++v7;
          while ( psz2a[v7] );
          v11 = (unsigned int)(v7 - 1);
          if ( psz2a[v11] != 47 )
            goto LABEL_18;
          psz2a[v11] = 0;
          v6 = psz1a;
        }
        v10 = psz2a;
LABEL_18:
        v12 = StrCmpW(v6, v10);
        ShStrW::Reset((ShStrW *)v17);
        ShStrW::Reset((ShStrW *)v14);
        return v12;
      }
    }
    ShStrW::Reset((ShStrW *)v17);
    ShStrW::Reset((ShStrW *)v14);
  }
  return lstrcmpA(psz1, psz2);
}
