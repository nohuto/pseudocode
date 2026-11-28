/*
 * XREFs of ?ParseAppUserModelId@@YAJPEBGPEAG_K12@Z @ 0x180151F34
 * Callers:
 *     ?LoadQuirksForApp@LegacyViewWrapper@@AEAAJXZ @ 0x1800CB274 (-LoadQuirksForApp@LegacyViewWrapper@@AEAAJXZ.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x180151E34 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 * Callees:
 *     StringCopyWorkerW @ 0x1801520C0 (StringCopyWorkerW.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

__int64 __fastcall ParseAppUserModelId(
        char *a1,
        unsigned __int16 *a2,
        __int64 a3,
        unsigned __int16 *a4,
        size_t cchDest)
{
  unsigned __int16 *v6; // rbx
  __int64 v7; // r8
  signed __int64 v8; // r9
  wchar_t *v9; // rdx
  int v10; // ecx
  unsigned int v11; // edi
  wchar_t v12; // ax
  wchar_t *v13; // rax
  const wchar_t *v14; // r9
  int v15; // edx
  char *v16; // r8
  __int64 v17; // rcx
  unsigned __int16 v18; // ax
  int v19; // r10d
  size_t v21; // [rsp+20h] [rbp-158h]
  wchar_t Str[136]; // [rsp+30h] [rbp-148h] BYREF

  v6 = a2;
  if ( a2 )
    *a2 = 0;
  if ( a4 && cchDest )
    *a4 = 0;
  v7 = 130LL;
  v8 = a1 - (char *)Str;
  v9 = Str;
  v10 = 0;
  v11 = 1;
  do
  {
    if ( v7 == -2147483516 )
      break;
    v12 = *(wchar_t *)((char *)v9 + v8);
    if ( !v12 )
      break;
    *v9++ = v12;
    --v7;
  }
  while ( v7 );
  if ( !v7 )
  {
    --v9;
    v10 = -2147024774;
  }
  *v9 = 0;
  if ( v10 < 0 )
  {
    return (unsigned int)-2147024809;
  }
  else
  {
    v13 = wcsrchr(Str, 0x21u);
    if ( Str[0] != 33 && v13 && (v14 = v13 + 1, v13[1]) )
    {
      *v13 = 0;
      if ( !v6 )
        goto LABEL_24;
      v15 = 0;
      v16 = (char *)((char *)Str - (char *)v6);
      v17 = 65LL;
      do
      {
        if ( v17 == -2147483581 )
          break;
        v18 = *(unsigned __int16 *)((char *)v6 + (_QWORD)v16);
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
      v11 = v15;
      if ( v15 >= 0 )
      {
LABEL_24:
        if ( a4 )
        {
          v19 = 0;
          if ( cchDest - 1 > 0x7FFFFFFE )
            v19 = -2147024809;
          if ( v19 < 0 )
          {
            if ( cchDest )
              *a4 = 0;
          }
          else
          {
            return (unsigned int)StringCopyWorkerW(a4, cchDest, (size_t *)0x80070057LL, v14, v21);
          }
          return (unsigned int)v19;
        }
      }
    }
    else
    {
      return (unsigned int)-2147024809;
    }
  }
  return v11;
}
