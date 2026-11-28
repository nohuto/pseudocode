/*
 * XREFs of ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x1800358C0
 * Callers:
 *     ?BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x18003356C (-BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18000EC14 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180031D10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?FirstLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x1800336A8 (-FirstLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180034F3C (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x1800351E4 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x1800353D0 (-NextLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 *     lstrlenW @ 0x180035D30 (lstrlenW.c)
 */

__int64 __fastcall BuildSegments(unsigned __int16 *a1, unsigned int a2, size_t **a3, int a4, int *a5)
{
  int *v5; // rsi
  int v6; // ebp
  unsigned int v10; // edi
  const WCHAR *LiveSegment; // rax
  const WCHAR *v12; // r14
  __int64 result; // rax
  int v14; // r12d
  __int64 v15; // rax
  void *v17; // rcx
  unsigned int i; // edi
  __int64 v19; // r10
  __int64 v20; // rcx
  size_t *v21; // rax
  __int64 v22; // r9
  char *v23; // r8
  __int64 v24; // rdx
  __int64 v25; // rcx
  signed __int64 v26; // r9
  __int64 v27; // rbx
  unsigned int v28; // eax
  void *v29; // rcx
  unsigned __int64 v30; // rsi
  unsigned int v31; // edi
  unsigned int v32; // eax
  __int64 v33; // r10
  __int64 v34; // rcx
  size_t *v35; // rax
  __int64 v36; // r9
  char *v37; // rax
  __int64 v38; // r8
  unsigned __int64 v39; // rdx
  signed __int64 v40; // r9
  __int16 v41; // cx
  const WCHAR *v42; // rbx
  int v43; // eax
  __int16 v44; // ax
  unsigned __int16 *v45; // rbx
  unsigned __int16 *v46; // rbx
  unsigned __int16 *v47; // [rsp+20h] [rbp-58h] BYREF
  int *v48; // [rsp+28h] [rbp-50h]
  __int16 v49; // [rsp+30h] [rbp-48h] BYREF

  v5 = a5;
  v6 = 0;
  v48 = a5;
  LODWORD(v47) = 0;
  *a5 = 0;
  v10 = 1;
  LiveSegment = FirstLiveSegment(a1, (unsigned int *)&v47, a2);
  v12 = LiveSegment;
  if ( !a4 )
  {
    if ( !LiveSegment )
      return v10;
    result = ShStrW::Append((ShStrW *)a3, LiveSegment, 0xFFFFFFFF);
    v10 = result;
    if ( (int)result < 0 )
      return result;
    v12 = NextLiveSegment(v12, (unsigned int *)&v47, a2);
  }
  if ( !v12 )
    return v10;
  v14 = (int)v47;
  v49 = 47;
  while ( 1 )
  {
    v15 = -1LL;
    while ( *((_WORD *)a3[17] + ++v15) != 0 )
      ;
    v17 = (void *)*((unsigned int *)a3 + 36);
    for ( i = (unsigned int)v17; (int)v15 + 2 > i; i *= 4 )
      ;
    if ( i != (_DWORD)v17 )
    {
      v47 = 0LL;
      if ( is_mul_ok(i, 2uLL) )
      {
        v6 = CTLocalAllocPolicy::Alloc(v17, (i * (unsigned __int128)2uLL) >> 64, 2LL * i, (void **)&v47);
        if ( v6 >= 0 )
        {
          v46 = v47;
          v6 = StringCchCopyW(v47, i, a3[17]);
          ShStrW::Reset((ShStrW *)a3);
          *((_DWORD *)a3 + 36) = i;
          a3[17] = (size_t *)v46;
        }
      }
      else
      {
        v6 = -2147024362;
      }
    }
    if ( v6 < 0 )
    {
LABEL_92:
      *v5 = 1;
      goto LABEL_54;
    }
    v19 = *((unsigned int *)a3 + 36);
    v6 = 0;
    if ( (unsigned __int64)(v19 - 1) > 0x7FFFFFFE )
      v6 = -2147024809;
    if ( v6 < 0 )
      goto LABEL_85;
    v20 = *((unsigned int *)a3 + 36);
    v21 = a3[17];
    v6 = 0;
    if ( !*((_DWORD *)a3 + 36) )
      goto LABEL_84;
    while ( *(_WORD *)v21 )
    {
      v21 = (size_t *)((char *)v21 + 2);
      if ( !--v20 )
        goto LABEL_84;
    }
    if ( !v20 )
    {
LABEL_84:
      v6 = -2147024809;
LABEL_85:
      v22 = 0LL;
      goto LABEL_22;
    }
    v22 = v19 - v20;
LABEL_22:
    if ( v6 < 0 )
      goto LABEL_92;
    v23 = (char *)a3[17] + 2 * v22;
    v6 = 0;
    v24 = v19 - v22;
    if ( v19 == v22 )
      goto LABEL_86;
    v25 = 1LL;
    v26 = (char *)&v49 - v23;
    while ( v25 )
    {
      v44 = *(_WORD *)&v23[v26];
      if ( !v44 )
        break;
      *(_WORD *)v23 = v44;
      --v25;
      v23 += 2;
      if ( !--v24 )
        goto LABEL_86;
    }
    if ( !v24 )
    {
LABEL_86:
      v23 -= 2;
      v6 = -2147024774;
    }
    *(_WORD *)v23 = 0;
    if ( v6 < 0 || !*v12 )
      goto LABEL_92;
    v27 = -1LL;
    do
      ++v27;
    while ( *((_WORD *)a3[17] + v27) );
    v28 = lstrlenW(v12);
    v29 = (void *)*((unsigned int *)a3 + 36);
    v6 = 0;
    v30 = v28;
    v31 = (unsigned int)v29;
    v32 = v27 + v28 + 1;
    if ( v32 > (unsigned int)v29 )
    {
      do
        v31 *= 4;
      while ( v32 > v31 );
    }
    if ( v31 != (_DWORD)v29 )
    {
      v47 = 0LL;
      if ( is_mul_ok(v31, 2uLL) )
      {
        v6 = CTLocalAllocPolicy::Alloc(v29, (v31 * (unsigned __int128)2uLL) >> 64, 2LL * v31, (void **)&v47);
        if ( v6 >= 0 )
        {
          v45 = v47;
          v6 = StringCchCopyW(v47, v31, a3[17]);
          ShStrW::Reset((ShStrW *)a3);
          *((_DWORD *)a3 + 36) = v31;
          a3[17] = (size_t *)v45;
        }
      }
      else
      {
        v6 = -2147024362;
      }
    }
    if ( v6 >= 0 )
    {
      v33 = *((unsigned int *)a3 + 36);
      v6 = 0;
      if ( (unsigned __int64)(v33 - 1) > 0x7FFFFFFE )
        v6 = -2147024809;
      if ( v6 >= 0 )
      {
        v34 = *((unsigned int *)a3 + 36);
        v35 = a3[17];
        v6 = 0;
        if ( *((_DWORD *)a3 + 36) )
        {
          while ( *(_WORD *)v35 )
          {
            v35 = (size_t *)((char *)v35 + 2);
            if ( !--v34 )
              goto LABEL_88;
          }
          if ( v34 )
          {
            v36 = v33 - v34;
            goto LABEL_43;
          }
        }
LABEL_88:
        v6 = -2147024809;
      }
      v36 = 0LL;
LABEL_43:
      if ( v6 >= 0 )
      {
        if ( v30 > 0x7FFFFFFE )
        {
          v6 = -2147024809;
        }
        else
        {
          v37 = (char *)a3[17] + 2 * v36;
          v6 = 0;
          v38 = v33 - v36;
          if ( v33 == v36 )
            goto LABEL_91;
          v39 = v30;
          v40 = (char *)v12 - v37;
          while ( v39 )
          {
            v41 = *(_WORD *)&v37[v40];
            if ( !v41 )
              break;
            *(_WORD *)v37 = v41;
            --v39;
            v37 += 2;
            if ( !--v38 )
              goto LABEL_91;
          }
          if ( !v38 )
          {
LABEL_91:
            v37 -= 2;
            v6 = -2147024774;
          }
          *(_WORD *)v37 = 0;
        }
      }
    }
    v5 = v48;
    *v48 = 0;
LABEL_54:
    if ( v6 < 0 )
      break;
    v42 = v12;
    if ( v12 )
    {
      while ( 1 )
      {
        v43 = 0;
        if ( *v42 != 8 )
          goto LABEL_57;
        do
        {
          ++v42;
          ++v43;
        }
        while ( *v42 == 8 );
        if ( !v43 )
LABEL_57:
          v43 = 1;
        if ( v43 + v14 >= a2 )
          break;
        v14 += v43;
        v42 += lstrlenW(v42) + 1;
        if ( !v42 || *v42 != 8 )
          goto LABEL_61;
      }
      v42 = 0LL;
    }
LABEL_61:
    v12 = v42;
    if ( !v42 )
      break;
    v6 = 0;
  }
  return (unsigned int)v6;
}
