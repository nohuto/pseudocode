/*
 * XREFs of ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x180025C20
 * Callers:
 *     ?BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x180023A60 (-BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180023430 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1800256F4 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180025A40 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     lstrlenW @ 0x1800260B0 (lstrlenW.c)
 *     LocalAlloc @ 0x1800267F0 (LocalAlloc.c)
 *     ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x180026F4C (-NextLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 */

__int64 __fastcall BuildSegments(LPCWSTR lpString, unsigned int a2, char **this, int a4, int *a5)
{
  int *v5; // rsi
  unsigned __int16 *v6; // rax
  const WCHAR *v10; // r14
  unsigned int v11; // ebx
  unsigned int v12; // r12d
  __int64 result; // rax
  unsigned __int16 *v14; // rax
  __int64 v15; // rax
  unsigned int v17; // ecx
  unsigned int v18; // ebx
  int i; // ebp
  __int64 v20; // r10
  __int64 v21; // rcx
  char *v22; // rax
  __int64 v23; // r9
  char *v24; // r8
  __int64 v25; // rdx
  __int64 v26; // rcx
  signed __int64 v27; // r9
  __int64 v28; // rbx
  unsigned int v29; // eax
  unsigned int v30; // ecx
  unsigned __int64 v31; // rsi
  unsigned int v32; // edi
  unsigned int v33; // eax
  __int64 v34; // r10
  __int64 v35; // rcx
  char *v36; // rax
  __int64 v37; // r9
  char *v38; // rax
  __int64 v39; // r8
  unsigned __int64 v40; // rdx
  signed __int64 v41; // r9
  __int16 v42; // cx
  const WCHAR *v43; // rbx
  int v44; // eax
  __int16 v45; // ax
  char *v46; // rax
  char *v47; // rbx
  char *v48; // rax
  char *v49; // rdi
  unsigned int v50; // [rsp+68h] [rbp+20h] BYREF

  v5 = a5;
  v6 = 0LL;
  v50 = 0;
  v10 = lpString;
  v11 = 1;
  *a5 = 0;
  v12 = 0;
  if ( lpString && a2 )
  {
    if ( *lpString != 8 )
      goto LABEL_4;
    v6 = NextLiveSegment(lpString, &v50, a2);
    v12 = v50;
  }
  v10 = v6;
LABEL_4:
  if ( !a4 )
  {
    if ( !v10 )
      return v11;
    result = ShStrW::Append((ShStrW *)this, v10, 0xFFFFFFFF);
    v11 = result;
    if ( (int)result < 0 )
      return result;
    v14 = NextLiveSegment(v10, &v50, a2);
    v12 = v50;
    v10 = v14;
  }
  if ( !v10 )
    return v11;
  LOWORD(v50) = 47;
  do
  {
    v15 = -1LL;
    while ( *(_WORD *)&this[17][2 * v15++ + 2] != 0 )
      ;
    v17 = *((_DWORD *)this + 36);
    v18 = v17;
    for ( i = 0; (int)v15 + 2 > v18; v18 *= 4 )
      ;
    if ( v18 == v17 )
      goto LABEL_14;
    if ( !is_mul_ok(v18, 2uLL) )
    {
      i = -2147024362;
      goto LABEL_86;
    }
    v48 = (char *)LocalAlloc(0x40u, 2LL * v18);
    v49 = v48;
    if ( v48 )
    {
      i = StringCchCopyW(v48, v18, this[17]);
      ShStrW::Reset((ShStrW *)this);
      this[17] = v49;
      *((_DWORD *)this + 36) = v18;
LABEL_86:
      v5 = a5;
LABEL_14:
      if ( i < 0 )
        goto LABEL_101;
      v20 = *((unsigned int *)this + 36);
      i = 0;
      if ( (unsigned __int64)(v20 - 1) > 0x7FFFFFFE )
        i = -2147024809;
      if ( i >= 0 )
      {
        v21 = *((unsigned int *)this + 36);
        v22 = this[17];
        i = 0;
        if ( *((_DWORD *)this + 36) )
        {
          while ( *(_WORD *)v22 )
          {
            v22 += 2;
            if ( !--v21 )
              goto LABEL_91;
          }
          if ( v21 )
          {
            v23 = v20 - v21;
LABEL_24:
            if ( i < 0 )
              goto LABEL_101;
            v24 = &this[17][2 * v23];
            i = 0;
            v25 = v20 - v23;
            if ( v20 == v23 )
              goto LABEL_93;
            v26 = 1LL;
            v27 = (char *)&v50 - v24;
            while ( v26 )
            {
              v45 = *(_WORD *)&v24[v27];
              if ( !v45 )
                break;
              *(_WORD *)v24 = v45;
              --v26;
              v24 += 2;
              if ( !--v25 )
                goto LABEL_93;
            }
            if ( !v25 )
            {
LABEL_93:
              v24 -= 2;
              i = -2147024774;
            }
            *(_WORD *)v24 = 0;
            goto LABEL_30;
          }
        }
LABEL_91:
        i = -2147024809;
      }
      v23 = 0LL;
      goto LABEL_24;
    }
    v5 = a5;
    i = -2147024882;
LABEL_30:
    if ( i < 0 || !*v10 )
    {
LABEL_101:
      *v5 = 1;
      goto LABEL_57;
    }
    v28 = -1LL;
    do
      ++v28;
    while ( *(_WORD *)&this[17][2 * v28] );
    v29 = lstrlenW(v10);
    v30 = *((_DWORD *)this + 36);
    i = 0;
    v31 = v29;
    v32 = v30;
    v33 = v28 + v29 + 1;
    if ( v33 > v30 )
    {
      do
        v32 *= 4;
      while ( v33 > v32 );
    }
    if ( v32 != v30 )
    {
      if ( is_mul_ok(v32, 2uLL) )
      {
        v46 = (char *)LocalAlloc(0x40u, 2LL * v32);
        v47 = v46;
        if ( !v46 )
        {
          i = -2147024882;
          goto LABEL_56;
        }
        i = StringCchCopyW(v46, v32, this[17]);
        ShStrW::Reset((ShStrW *)this);
        *((_DWORD *)this + 36) = v32;
        this[17] = v47;
      }
      else
      {
        i = -2147024362;
      }
    }
    if ( i >= 0 )
    {
      v34 = *((unsigned int *)this + 36);
      i = 0;
      if ( (unsigned __int64)(v34 - 1) > 0x7FFFFFFE )
        i = -2147024809;
      if ( i >= 0 )
      {
        v35 = *((unsigned int *)this + 36);
        v36 = this[17];
        i = 0;
        if ( *((_DWORD *)this + 36) )
        {
          while ( *(_WORD *)v36 )
          {
            v36 += 2;
            if ( !--v35 )
              goto LABEL_97;
          }
          if ( v35 )
          {
            v37 = v34 - v35;
            goto LABEL_46;
          }
        }
LABEL_97:
        i = -2147024809;
      }
      v37 = 0LL;
LABEL_46:
      if ( i >= 0 )
      {
        if ( v31 > 0x7FFFFFFE )
        {
          i = -2147024809;
        }
        else
        {
          v38 = &this[17][2 * v37];
          i = 0;
          v39 = v34 - v37;
          if ( v34 == v37 )
            goto LABEL_100;
          v40 = v31;
          v41 = (char *)v10 - v38;
          while ( v40 )
          {
            v42 = *(_WORD *)&v38[v41];
            if ( !v42 )
              break;
            *(_WORD *)v38 = v42;
            --v40;
            v38 += 2;
            if ( !--v39 )
              goto LABEL_100;
          }
          if ( !v39 )
          {
LABEL_100:
            v38 -= 2;
            i = -2147024774;
          }
          *(_WORD *)v38 = 0;
        }
      }
    }
LABEL_56:
    v5 = a5;
    *a5 = 0;
LABEL_57:
    if ( i < 0 )
      break;
    v43 = v10;
    if ( v10 )
    {
      while ( 1 )
      {
        v44 = 0;
        if ( *v43 != 8 )
          goto LABEL_60;
        do
        {
          ++v43;
          ++v44;
        }
        while ( *v43 == 8 );
        if ( !v44 )
LABEL_60:
          v44 = 1;
        if ( v44 + v12 >= a2 )
          break;
        v12 += v44;
        v43 += lstrlenW(v43) + 1;
        if ( !v43 || *v43 != 8 )
          goto LABEL_64;
      }
      v43 = 0LL;
    }
LABEL_64:
    v10 = v43;
  }
  while ( v43 );
  return (unsigned int)i;
}
