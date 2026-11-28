/*
 * XREFs of ?ParseAppUserModelId@@YAJPEBGPEAG_K12@Z @ 0x1800306D0
 * Callers:
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x1800304A0 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

__int64 __fastcall ParseAppUserModelId(
        const wchar_t *pszAppUserModelId,
        wchar_t *pszPackageFamilyName,
        unsigned __int64 pszPackageRelativeApplicationId,
        wchar_t *cchPackageRelativeApplicationId,
        unsigned __int64 pszAppUserModelId_0)
{
  wchar_t *v5; // rbx
  wchar_t *v6; // rdi
  unsigned __int64 v7; // rsi
  __int64 v8; // r8
  signed __int64 v9; // r9
  wchar_t *v10; // rdx
  int v11; // ecx
  wchar_t v12; // ax
  wchar_t *v13; // rax
  wchar_t *v14; // r9
  int v15; // ecx
  char *v16; // r8
  __int64 v17; // rdx
  wchar_t v18; // ax
  signed __int64 v19; // r9
  wchar_t v20; // ax
  wchar_t szAppUserModelId[136]; // [rsp+20h] [rbp-138h] BYREF

  v5 = cchPackageRelativeApplicationId;
  v6 = pszPackageFamilyName;
  if ( pszPackageFamilyName )
    *pszPackageFamilyName = 0;
  v7 = pszAppUserModelId_0;
  if ( cchPackageRelativeApplicationId && pszAppUserModelId_0 )
    *cchPackageRelativeApplicationId = 0;
  v8 = 130LL;
  v9 = (char *)pszAppUserModelId - (char *)szAppUserModelId;
  v10 = szAppUserModelId;
  v11 = 0;
  do
  {
    if ( v8 == -2147483516 )
      break;
    v12 = *(wchar_t *)((char *)v10 + v9);
    if ( !v12 )
      break;
    *v10++ = v12;
    --v8;
  }
  while ( v8 );
  if ( !v8 )
  {
    --v10;
    v11 = -2147024774;
  }
  *v10 = 0;
  if ( v11 < 0 )
    return (unsigned int)-2147024809;
  v13 = wcsrchr(szAppUserModelId, 0x21u);
  if ( szAppUserModelId[0] == 33 )
    return (unsigned int)-2147024809;
  if ( !v13 )
    return (unsigned int)-2147024809;
  v14 = v13 + 1;
  if ( !v13[1] )
    return (unsigned int)-2147024809;
  *v13 = 0;
  v15 = 1;
  if ( !v6 )
    goto LABEL_24;
  v15 = 0;
  v16 = (char *)((char *)szAppUserModelId - (char *)v6);
  v17 = 65LL;
  do
  {
    if ( v17 == -2147483581 )
      break;
    v18 = *(wchar_t *)((char *)v6 + (_QWORD)v16);
    if ( !v18 )
      break;
    *v6++ = v18;
    --v17;
  }
  while ( v17 );
  if ( !v17 )
  {
    --v6;
    v15 = -2147024774;
  }
  *v6 = 0;
  if ( v15 >= 0 )
  {
LABEL_24:
    if ( v5 )
    {
      v15 = 0;
      if ( pszAppUserModelId_0 - 1 > 0x7FFFFFFE )
        v15 = -2147024809;
      if ( v15 < 0 )
      {
        if ( !pszAppUserModelId_0 )
          return (unsigned int)v15;
      }
      else
      {
        v15 = 0;
        if ( !pszAppUserModelId_0 )
          goto LABEL_36;
        v19 = (char *)v14 - (char *)v5;
        do
        {
          if ( !(2147483646 - pszAppUserModelId_0 + v7) )
            break;
          v20 = *(wchar_t *)((char *)v5 + v19);
          if ( !v20 )
            break;
          *v5++ = v20;
          --v7;
        }
        while ( v7 );
        if ( !v7 )
        {
LABEL_36:
          --v5;
          v15 = -2147024774;
        }
      }
      *v5 = 0;
    }
  }
  return (unsigned int)v15;
}
