/*
 * XREFs of ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z @ 0x1800C36EC
 * Callers:
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x1800C3A68 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 *     PathCanonicalizeA @ 0x1800C4BF0 (PathCanonicalizeA.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x180025E00 (IsDBCSLeadByte.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x18006232C (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     CharPrevA @ 0x1800677E0 (CharPrevA.c)
 *     ?MbsChrWorker@@YAPEADPEBDD@Z @ 0x1800C3678 (-MbsChrWorker@@YAPEADPEBDD@Z.c)
 *     ?PathCchIsRootA@@YAHPEBD@Z @ 0x1800C3D14 (-PathCchIsRootA@@YAHPEBD@Z.c)
 *     ?StringCchCopyNExA@@YAJPEAD_KPEBD1PEAPEADPEA_KK@Z @ 0x1800C4374 (-StringCchCopyNExA@@YAJPEAD_KPEBD1PEAPEADPEA_KK@Z.c)
 */

__int64 __fastcall PathCchCanonicalizeA(LPSTR a1, char *a2, char *a3)
{
  unsigned __int64 v4; // r14
  __int64 result; // rax
  int v7; // r15d
  char *v8; // rsi
  LPSTR v9; // rdi
  __int64 v10; // r13
  LPSTR v11; // rax
  unsigned __int64 v12; // r12
  char *v13; // r14
  CHAR *v14; // rcx
  LPSTR v15; // rax
  char v16; // al
  char *v17; // rdi
  LPSTR v18; // rax
  LPSTR v19; // rdi
  char *v20; // r13
  const char *v21; // r13
  unsigned int v22; // [rsp+30h] [rbp-20h]
  CHAR *v23; // [rsp+40h] [rbp-10h]
  char *v24; // [rsp+98h] [rbp+48h] BYREF
  const char *v25; // [rsp+A0h] [rbp+50h]
  unsigned __int64 v26; // [rsp+A8h] [rbp+58h] BYREF

  v25 = a3;
  v24 = a2;
  v4 = 260LL;
  result = StringCchCopyA(a1, 260LL, byte_18016DA9A);
  v7 = result;
  if ( (int)result < 0 )
    return result;
  v8 = a3;
  v24 = a1;
  v9 = a1;
  v26 = 260LL;
  v10 = -1LL;
  while ( 1 )
  {
    if ( !*v8 )
      goto LABEL_48;
    v11 = MbsChrWorker(v8);
    v23 = v11;
    if ( v11 )
    {
      v12 = v11 - v8;
    }
    else
    {
      v12 = -1LL;
      do
        ++v12;
      while ( v8[v12] );
    }
    if ( v12 > 0x100 )
    {
      v7 = -2147024690;
      goto LABEL_49;
    }
    if ( v12 == 1 )
    {
      if ( *v8 != 46 )
        goto LABEL_34;
      if ( !v11 )
      {
        ++v8;
        if ( v9 > a1 && !(unsigned int)PathCchIsRootA(a1) )
        {
          --v9;
          ++v4;
          v24 = v9;
          v26 = v4;
          v7 = StringCchCopyA(v9, v4, byte_18016DA9A);
        }
        goto LABEL_47;
      }
      goto LABEL_12;
    }
    if ( v12 != 2 )
      break;
    if ( *v8 != 46 || v8[1] != 46 )
      goto LABEL_34;
    if ( v9 > a1 )
    {
      if ( !(unsigned int)PathCchIsRootA(a1) )
      {
        v13 = v9 - 1;
        v14 = a1;
        v9 = 0LL;
        while ( 1 )
        {
          v15 = MbsChrWorker(v14);
          if ( !v15 || v15 >= v13 )
            break;
          v9 = v15;
          v14 = v15 + 1;
        }
        v24 = v9;
        if ( v9 )
        {
          v4 = a1 - v9 + 260;
        }
        else
        {
          v9 = a1;
          v24 = a1;
          v4 = 260LL;
        }
        v26 = v4;
        v7 = StringCchCopyA(v9, v4, byte_18016DA9A);
LABEL_31:
        v8 += 2;
        goto LABEL_47;
      }
      v11 = v23;
    }
    if ( !v11 )
      goto LABEL_31;
LABEL_12:
    v8 = v11 + 1;
LABEL_47:
    if ( v7 < 0 )
      goto LABEL_48;
  }
  if ( !v12 )
    v12 = *v8 == 92;
LABEL_34:
  v7 = StringCchCopyNExA(v9, v4, v8, v12, &v24, &v26, v22);
  if ( v7 != -2147024774 || v12 != 1 || *v8 != 92 )
  {
    v4 = v26;
    goto LABEL_45;
  }
  v16 = v8[1];
  if ( v16 && (v16 != 46 || v8[2]) )
  {
    v4 = v26;
    if ( v26 == 1 && v16 == 46 && v8[2] == 46 )
    {
      v17 = v24;
      v4 = 0LL;
      v26 = 0LL;
      *v24 = 0;
      v9 = v17 + 1;
      v24 = v9;
      v7 = 0;
LABEL_46:
      v8 += v12;
      goto LABEL_47;
    }
LABEL_45:
    v9 = v24;
    goto LABEL_46;
  }
  v9 = v24;
  v7 = 0;
LABEL_48:
  if ( v7 < 0 )
  {
LABEL_49:
    StringCchCopyA(a1, 260LL, byte_18016DA9A);
    if ( v7 == -2147024774 )
      return (unsigned int)-2147024690;
    return (unsigned int)v7;
  }
  if ( v9 > a1 )
  {
    v18 = CharPrevA(a1, v9);
    while ( 1 )
    {
      v19 = v18;
      if ( *v18 != 46 )
        break;
      if ( v18 == a1 )
      {
        *v18 = 0;
        goto LABEL_62;
      }
      v18 = CharPrevA(a1, v18);
      if ( *v18 == 42 )
        goto LABEL_62;
      *v19 = 0;
    }
  }
  do
LABEL_62:
    ++v10;
  while ( a1[v10] );
  v20 = &a1[v10];
  if ( v20 >= a1 + 7 )
  {
    v21 = v20 - 7;
    if ( !_strnicmp(v21, "::$DATA", 7uLL) )
      *v21 = 0;
  }
  if ( !*a1 )
    *(_WORD *)a1 = 92;
  if ( !IsDBCSLeadByte(*a1) && isalpha((unsigned __int8)*a1) && a1[1] == 58 && !a1[2] )
    *((_WORD *)a1 + 1) = 92;
  if ( *v25 == 92 && v25[1] == 92 && v25[2] != 63 && *a1 == 92 && !a1[1] )
    *(_WORD *)(a1 + 1) = 92;
  return 0LL;
}
