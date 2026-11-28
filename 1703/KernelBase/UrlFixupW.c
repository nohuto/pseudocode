/*
 * XREFs of UrlFixupW @ 0x1800B3D20
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18000DFD0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     StrCmpW @ 0x180028FB0 (StrCmpW.c)
 *     ?FindSchemeW@@YAPEBGPEBGPEAKH@Z @ 0x180032974 (-FindSchemeW@@YAPEBGPEBGPEAKH@Z.c)
 *     RegGetValueW @ 0x18003A970 (RegGetValueW.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1800864F8 (__report_rangecheckfailure.c)
 *     __chkstk_1 @ 0x180089236 (__chkstk_1.c)
 *     ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z @ 0x1800B231C (-ColonSlashSlashW@@YAJPEBG0PEAGH@Z.c)
 */

HRESULT __stdcall UrlFixupW(PCWSTR pcszUrl, PWSTR pszTranslatedUrl, DWORD cchMax)
{
  HRESULT v3; // ebx
  unsigned __int16 *v6; // rdi
  unsigned int v7; // r12d
  unsigned int v8; // ecx
  WCHAR *v9; // rdx
  __int64 v10; // r8
  unsigned __int16 v11; // ax
  wchar_t **v12; // r15
  unsigned int v13; // esi
  PCWSTR *v14; // r14
  int v15; // esi
  char *v16; // r10
  unsigned int v17; // ecx
  char *v18; // r9
  unsigned int v19; // r8d
  unsigned int v20; // r11d
  int v21; // r14d
  int v22; // r13d
  unsigned int v23; // r10d
  WCHAR v24; // dx
  unsigned int v25; // eax
  unsigned int v27; // [rsp+40h] [rbp-C0h] BYREF
  int v28; // [rsp+44h] [rbp-BCh]
  unsigned int v29; // [rsp+48h] [rbp-B8h]
  int v30; // [rsp+4Ch] [rbp-B4h]
  int v31; // [rsp+50h] [rbp-B0h]
  unsigned __int16 *SchemeW; // [rsp+58h] [rbp-A8h]
  char *v33; // [rsp+60h] [rbp-A0h]
  unsigned __int16 *v34; // [rsp+68h] [rbp-98h]
  WCHAR psz1[32]; // [rsp+70h] [rbp-90h] BYREF
  char v36[4096]; // [rsp+B0h] [rbp-50h] BYREF

  v3 = 0;
  v30 = cchMax;
  v34 = pszTranslatedUrl;
  v27 = 0;
  SchemeW = FindSchemeW((unsigned __int16 *)pcszUrl, &v27, 1);
  v6 = SchemeW;
  if ( !SchemeW )
    return 1;
  v7 = v27;
  if ( v27 > 0x1F )
    return 1;
  v8 = 0;
  if ( v27 )
  {
    v9 = psz1;
    v8 = v27;
    v10 = v27;
    do
    {
      v11 = *v6;
      if ( (unsigned __int16)(*v6 - 65) <= 0x19u )
        v11 += 32;
      *v9 = v11;
      ++v6;
      ++v9;
      --v10;
    }
    while ( v10 );
    SchemeW = v6;
  }
  if ( 2 * (unsigned __int64)v8 >= 0x40 )
    _report_rangecheckfailure();
  psz1[v8] = 0;
  if ( pcszUrl == pszTranslatedUrl )
  {
    StringCchCopyW(v36, 2048LL, (char *)v6);
    v6 = (unsigned __int16 *)v36;
    SchemeW = (unsigned __int16 *)v36;
  }
  v12 = &off_180122D20;
  v13 = 0;
  v14 = (PCWSTR *)&off_180122D20;
  do
  {
    if ( !StrCmpW(psz1, *v14) )
      goto LABEL_49;
    ++v13;
    v14 += 3;
  }
  while ( v13 < 0x18 );
  if ( !RegGetValueW(HKEY_CLASSES_ROOT, psz1, L"URL Protocol", 0xFFFFu, 0LL, 0LL, 0LL) )
  {
LABEL_49:
    ColonSlashSlashW((char *)psz1, v6, (char *)pszTranslatedUrl, v30);
    return 0;
  }
  v15 = 0;
  v28 = 0;
  v16 = 0LL;
  v33 = 0LL;
  v17 = 0;
  v29 = 0;
  do
  {
    if ( ((_BYTE)v12[2] & 0x10) == 0 )
    {
      v18 = (char *)*v12;
      v19 = 0;
      v20 = *((_DWORD *)v12 + 3);
      v21 = 0;
      v22 = 0;
      if ( psz1[0] == **v12 )
      {
        v19 = 150;
      }
      else if ( psz1[0] == *((_WORD *)v18 + 1) )
      {
        v19 = 80;
        v22 = 1;
      }
      v23 = 1;
      if ( v20 > 1 )
      {
        do
        {
          v31 = v21;
          v24 = psz1[v23];
          if ( !v24 )
            break;
          if ( v24 == *(_WORD *)&v18[2 * v23] )
          {
            v19 += 100;
          }
          else if ( v24 == *(_WORD *)&v18[2 * v23 - 2] )
          {
            v25 = v19 + 80;
            v19 += 100;
            if ( !v21 )
              v21 = 1;
            if ( !v31 )
              v19 = v25;
          }
          else if ( v24 == *(_WORD *)&v18[2 * v23 + 2] )
          {
            v19 += 80;
            if ( v22 )
              v19 += 20;
            else
              v22 = 1;
          }
          ++v23;
        }
        while ( v23 < v21 + v20 );
        v7 = v27;
        v17 = v29;
        v15 = v28;
      }
      if ( v7 > v20 )
        v20 = v7;
      if ( (int)(v19 / v20) <= v15 )
      {
        v16 = v33;
      }
      else
      {
        v28 = v19 / v20;
        v15 = v19 / v20;
        v33 = v18;
        v16 = v18;
        if ( (int)(v19 / v20) >= 100 )
          break;
      }
    }
    ++v17;
    v12 += 3;
    v29 = v17;
  }
  while ( v17 < 0x18 );
  if ( v15 < 60 )
    return 1;
  ColonSlashSlashW(v16, SchemeW, (char *)v34, v30);
  return v3;
}
