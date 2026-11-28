/*
 * XREFs of ?_ConvertResolvedListToResolvedNames@@YAJPEAU_RESOLVED_USERNAME_LIST@@PEAGK@Z @ 0x18030FA14
 * Callers:
 *     SHResolveUserNames @ 0x180310100 (SHResolveUserNames.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x180286D64 (-StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 */

__int64 __fastcall _ConvertResolvedListToResolvedNames(
        struct _RESOLVED_USERNAME_LIST *a1,
        unsigned __int16 *a2,
        unsigned int a3)
{
  wchar_t *v3; // r12
  size_t v5; // r13
  int v6; // ebx
  int v7; // r14d
  STRSAFE_PCNZWCH v8; // rdi
  unsigned int v9; // r15d
  WCHAR *v10; // r8
  int v11; // ecx
  int StringW; // eax
  int v13; // eax
  size_t v14; // rax
  unsigned __int16 *v15; // rdi
  int v17; // [rsp+30h] [rbp-D0h]
  size_t cchMax; // [rsp+38h] [rbp-C8h] BYREF
  STRSAFE_PCNZWCH pszDest[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v20; // [rsp+50h] [rbp-B0h]
  WCHAR Buffer[152]; // [rsp+60h] [rbp-A0h] BYREF

  v3 = a2;
  v20 = a2;
  *a2 = 0;
  if ( !a1 || !*(_DWORD *)a1 )
    return 2147942487LL;
  v5 = a3;
  v6 = 0;
  cchMax = a3;
  v7 = 0;
  v17 = 0;
  v8 = a2;
  pszDest[0] = a2;
  v9 = 0;
  while ( v9 < *(_DWORD *)a1 )
  {
    if ( *((_DWORD *)a1 + 4 * v9 + 2) )
    {
      v10 = (WCHAR *)*((_QWORD *)a1 + 2 * v9 + 2);
      if ( !v10 )
        goto LABEL_21;
      v11 = 1;
      v17 = 1;
    }
    else
    {
      StringW = LoadStringW(g_hinst, 0x7913u, Buffer, 150);
      v11 = v17;
      if ( !StringW )
        goto LABEL_22;
      v10 = Buffer;
    }
    if ( v10 )
    {
      v6 = StringCchCatExW(v3, v5, v10, (unsigned __int16 **)pszDest, &cchMax, 0x1000u);
      if ( v6 < 0 )
      {
        v14 = cchMax;
        v8 = pszDest[0];
      }
      else
      {
        v3 = (wchar_t *)pszDest[0];
        v5 = cchMax;
        v13 = StringCchCatExW((wchar_t *)pszDest[0], cchMax, L";", (unsigned __int16 **)pszDest, &cchMax, 0x1000u);
        v8 = pszDest[0];
        v6 = v13;
        v14 = cchMax;
        if ( v6 >= 0 )
        {
          v3 = (wchar_t *)pszDest[0];
          v5 = cchMax;
        }
        ++v7;
      }
      if ( v14 > 2 )
      {
        v11 = v17;
        if ( v6 == -2147024774 && v9 < *(_DWORD *)a1 - 1 )
          v6 = 0;
        goto LABEL_22;
      }
LABEL_21:
      v11 = v17;
    }
LABEL_22:
    ++v9;
    if ( v6 < 0 )
      goto LABEL_25;
  }
  v11 = v17;
LABEL_25:
  if ( (int)(v6 + 0x80000000) < 0 || v6 == -2147024774 )
  {
    if ( v8 )
    {
      if ( v7 )
      {
        v15 = (unsigned __int16 *)(v8 - 1);
        if ( v15 )
        {
          if ( v15 >= v20 && *v15 == 59 )
            *v15 = 0;
        }
      }
    }
  }
  if ( ((v6 + 0x80000000) & 0x80000000) != 0 || v6 == -2147024774 )
  {
    if ( v7 == *(_DWORD *)a1 )
    {
      return 0;
    }
    else
    {
      if ( v7 )
        return 1;
      v6 = -2147024774;
      if ( !v11 )
        return 1;
    }
  }
  return (unsigned int)v6;
}
