/*
 * XREFs of UrlFixupW @ 0x1800A3310
 * Callers:
 *     <none>
 * Callees:
 *     StrCmpW @ 0x1800137D0 (StrCmpW.c)
 *     RegGetValueW @ 0x18001ED10 (RegGetValueW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180023430 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?FindSchemeW@@YAPEBGPEBGPEAKH@Z @ 0x180025160 (-FindSchemeW@@YAPEBGPEBGPEAKH@Z.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180079B80 (__report_rangecheckfailure.c)
 *     __chkstk_1 @ 0x18007D130 (__chkstk_1.c)
 *     ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z @ 0x1800A1AC4 (-ColonSlashSlashW@@YAJPEBG0PEAGH@Z.c)
 */

HRESULT __stdcall UrlFixupW(PCWSTR pcszUrl, PWSTR pszTranslatedUrl, DWORD cchMax)
{
  HRESULT v3; // ebx
  HRESULT v6; // r8d
  unsigned __int16 *v7; // r14
  unsigned int v8; // r12d
  unsigned int v9; // ecx
  WCHAR *v10; // rdx
  __int64 v11; // r8
  unsigned __int16 v12; // ax
  wchar_t **v13; // r15
  unsigned int v14; // edi
  PCWSTR *v15; // rsi
  int v16; // r13d
  char *v17; // r10
  unsigned int v18; // ecx
  unsigned int v19; // r8d
  unsigned int v20; // edi
  int v21; // esi
  unsigned int v22; // r11d
  int v23; // r12d
  WCHAR v24; // dx
  unsigned int v26; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v27; // [rsp+44h] [rbp-BCh]
  int v28; // [rsp+48h] [rbp-B8h]
  unsigned __int16 *SchemeW; // [rsp+50h] [rbp-B0h]
  wchar_t *v30; // [rsp+60h] [rbp-A0h]
  unsigned __int16 *v31; // [rsp+68h] [rbp-98h]
  WCHAR psz1[32]; // [rsp+70h] [rbp-90h] BYREF
  char v33[4096]; // [rsp+B0h] [rbp-50h] BYREF

  v3 = 0;
  v28 = cchMax;
  v31 = pszTranslatedUrl;
  v26 = 0;
  SchemeW = FindSchemeW((unsigned __int16 *)pcszUrl, &v26, 1);
  v7 = SchemeW;
  if ( !SchemeW )
    return v6;
  v8 = v26;
  if ( v26 > 0x1F )
    return v6;
  v9 = 0;
  if ( v26 )
  {
    v10 = psz1;
    v9 = v26;
    v11 = v26;
    do
    {
      v12 = *v7;
      if ( (unsigned __int16)(*v7 - 65) <= 0x19u )
        v12 += 32;
      *v10 = v12;
      ++v7;
      ++v10;
      --v11;
    }
    while ( v11 );
    SchemeW = v7;
  }
  if ( 2 * (unsigned __int64)v9 >= 0x40 )
    _report_rangecheckfailure();
  psz1[v9] = 0;
  if ( pcszUrl == pszTranslatedUrl )
  {
    StringCchCopyW(v33, 2048LL, (char *)v7);
    v7 = (unsigned __int16 *)v33;
    SchemeW = (unsigned __int16 *)v33;
  }
  v13 = &off_18010B070;
  v14 = 0;
  v15 = (PCWSTR *)&off_18010B070;
  do
  {
    if ( !StrCmpW(psz1, *v15) )
      goto LABEL_47;
    ++v14;
    v15 += 3;
  }
  while ( v14 < 0x18 );
  if ( RegGetValueW(HKEY_CLASSES_ROOT, psz1, L"URL Protocol", 0xFFFFu, 0LL, 0LL, 0LL) )
  {
    v16 = 0;
    v17 = 0LL;
    v30 = 0LL;
    v18 = 0;
    v27 = 0;
    do
    {
      if ( ((_BYTE)v13[2] & 0x10) == 0 )
      {
        v17 = (char *)*v13;
        v19 = 0;
        v20 = *((_DWORD *)v13 + 3);
        v21 = 0;
        if ( psz1[0] == **v13 )
        {
          v19 = 150;
        }
        else if ( psz1[0] == *((_WORD *)v17 + 1) )
        {
          v21 = 1;
          v19 = 80;
        }
        v22 = 1;
        if ( v20 > 1 )
        {
          v23 = 0;
          while ( 1 )
          {
            v24 = psz1[v22];
            if ( !v24 )
            {
LABEL_35:
              v8 = v26;
              v18 = v27;
              break;
            }
            if ( v24 == *(_WORD *)&v17[2 * v22] )
            {
              v19 += 100;
            }
            else if ( v24 == *(_WORD *)&v17[2 * v22 - 2] )
            {
              v19 += 80;
              if ( v23 )
                goto LABEL_32;
              v23 = 1;
            }
            else if ( v24 == *(_WORD *)&v17[2 * v22 + 2] )
            {
              v19 += 80;
              if ( !v21 )
              {
                v21 = 1;
                goto LABEL_34;
              }
LABEL_32:
              v19 += 20;
            }
LABEL_34:
            if ( ++v22 >= v23 + v20 )
              goto LABEL_35;
          }
        }
        if ( v8 > v20 )
          v20 = v8;
        if ( (int)(v19 / v20) <= v16 )
        {
          v17 = (char *)v30;
        }
        else
        {
          v30 = *v13;
          v16 = v19 / v20;
          if ( (int)(v19 / v20) >= 100 )
            break;
        }
      }
      ++v18;
      v13 += 3;
      v27 = v18;
    }
    while ( v18 < 0x18 );
    if ( v16 < 60 )
      return 1;
    ColonSlashSlashW(v17, SchemeW, (char *)v31, v28);
    return v3;
  }
  else
  {
LABEL_47:
    ColonSlashSlashW((char *)psz1, v7, (char *)pszTranslatedUrl, v28);
    return 0;
  }
}
