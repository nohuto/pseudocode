/*
 * XREFs of ?StringCchCopyNExA@@YAJPEAD_KPEBD1PEAPEADPEA_KK@Z @ 0x1802429E4
 * Callers:
 *     ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z @ 0x180241794 (-PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z.c)
 * Callees:
 *     sub_180242AD0 @ 0x180242AD0 (sub_180242AD0.c)
 */

__int64 __fastcall StringCchCopyNExA(
        char *a1,
        unsigned __int64 a2,
        const char *a3,
        unsigned __int64 a4,
        char **a5,
        unsigned __int64 *a6)
{
  int v7; // r8d
  char *v8; // rdi
  unsigned __int64 v9; // rbx
  int v10; // eax
  __int64 v12; // [rsp+30h] [rbp-28h] BYREF

  v7 = 0;
  v8 = a1;
  v9 = a2;
  if ( a2 - 1 > 0x7FFFFFFE )
    v7 = -2147024809;
  if ( v7 >= 0 )
  {
    if ( a4 < 0x7FFFFFFF )
    {
      v7 = 0;
      if ( !a2 )
      {
        if ( a4 && *a3 )
        {
          if ( !a1 )
            return (unsigned int)-2147024809;
          v7 = -2147024774;
        }
        goto LABEL_16;
      }
      v12 = 0LL;
      v10 = sub_180242AD0((_DWORD)a1, a2, (unsigned int)&v12, (_DWORD)a3, a4);
      v8 += v12;
      v7 = v10;
      v9 -= v12;
      if ( v10 < 0 )
        goto LABEL_15;
    }
    else
    {
      v7 = -2147024809;
      if ( a2 )
        *a1 = 0;
    }
    if ( v7 > -1 )
    {
LABEL_16:
      if ( a5 )
        *a5 = v8;
      if ( a6 )
        *a6 = v9;
      return (unsigned int)v7;
    }
LABEL_15:
    if ( v7 != -2147024774 )
      return (unsigned int)v7;
    goto LABEL_16;
  }
  if ( a2 )
    *a1 = 0;
  return (unsigned int)v7;
}
