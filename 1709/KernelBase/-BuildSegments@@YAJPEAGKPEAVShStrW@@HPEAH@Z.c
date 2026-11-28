/*
 * XREFs of ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x180049090
 * Callers:
 *     ?BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x180049C40 (-BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 * Callees:
 *     ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x180048788 (-NextLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180048D44 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180048E20 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     lstrlenW @ 0x180049510 (lstrlenW.c)
 *     ?FirstLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x180049C10 (-FirstLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004A050 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800519AC (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall BuildSegments(unsigned __int16 *a1, unsigned int a2, const unsigned __int16 **a3, int a4, int *a5)
{
  int *v5; // rsi
  int v6; // ebp
  unsigned int v10; // edi
  const WCHAR *LiveSegment; // rax
  const WCHAR *v12; // r14
  __int64 result; // rax
  int v14; // r12d
  __int64 v15; // rax
  unsigned int v17; // edx
  unsigned int v18; // edi
  __int64 v19; // r10
  __int64 v20; // rcx
  const unsigned __int16 *v21; // rax
  __int64 v22; // r9
  char *v23; // r8
  __int64 v24; // rdx
  __int64 v25; // rcx
  signed __int64 v26; // r9
  __int64 v27; // rbx
  unsigned int v28; // eax
  unsigned int v29; // ecx
  unsigned __int64 v30; // rdi
  unsigned int v31; // esi
  unsigned int v32; // eax
  __int64 v33; // r10
  __int64 v34; // rcx
  const unsigned __int16 *v35; // rax
  __int16 v36; // ax
  __int64 v37; // r9
  char *v38; // rax
  __int64 v39; // r8
  unsigned __int64 v40; // rdx
  signed __int64 v41; // r9
  __int16 v42; // cx
  const WCHAR *v43; // rbx
  int v44; // eax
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
    while ( a3[17][++v15] != 0 )
      ;
    v17 = *((_DWORD *)a3 + 36);
    v18 = v17;
    if ( (int)v15 + 2 > v17 )
    {
      do
        v18 *= 4;
      while ( (int)v15 + 2 > v18 );
      if ( v18 != v17 )
      {
        v47 = 0LL;
        if ( is_mul_ok(v18, 2uLL) )
        {
          v6 = CTLocalAllocPolicy::Alloc(0LL, (v18 * (unsigned __int128)2uLL) >> 64, 2LL * v18, (void **)&v47);
          if ( v6 >= 0 )
          {
            v46 = v47;
            v6 = StringCchCopyW(v47, v18, a3[17]);
            ShStrW::Reset((ShStrW *)a3);
            *((_DWORD *)a3 + 36) = v18;
            a3[17] = v46;
          }
        }
        else
        {
          v6 = -2147024362;
        }
      }
    }
    if ( v6 < 0 )
    {
LABEL_81:
      *v5 = 1;
      goto LABEL_55;
    }
    v19 = *((unsigned int *)a3 + 36);
    v6 = 0;
    if ( (unsigned __int64)(v19 - 1) > 0x7FFFFFFE )
      v6 = -2147024809;
    if ( v6 < 0 )
      goto LABEL_84;
    v6 = 0;
    v20 = *((unsigned int *)a3 + 36);
    v21 = a3[17];
    if ( !*((_DWORD *)a3 + 36) )
      goto LABEL_83;
    while ( *v21 )
    {
      ++v21;
      if ( !--v20 )
        goto LABEL_83;
    }
    if ( !v20 )
    {
LABEL_83:
      v6 = -2147024809;
LABEL_84:
      v22 = 0LL;
      goto LABEL_21;
    }
    v22 = v19 - v20;
LABEL_21:
    if ( v6 < 0 )
      goto LABEL_81;
    v23 = (char *)&a3[17][v22];
    v6 = 0;
    v24 = v19 - v22;
    if ( v19 == v22 )
      goto LABEL_85;
    v25 = 1LL;
    v26 = (char *)&v49 - v23;
    while ( v25 )
    {
      v36 = *(_WORD *)&v23[v26];
      if ( !v36 )
        break;
      *(_WORD *)v23 = v36;
      --v25;
      v23 += 2;
      if ( !--v24 )
        goto LABEL_85;
    }
    if ( !v24 )
    {
LABEL_85:
      v23 -= 2;
      v6 = -2147024774;
    }
    *(_WORD *)v23 = 0;
    if ( v6 < 0 || !*v12 )
      goto LABEL_81;
    v27 = -1LL;
    do
      ++v27;
    while ( a3[17][v27] );
    v28 = lstrlenW(v12);
    v29 = *((_DWORD *)a3 + 36);
    v6 = 0;
    v30 = v28;
    v31 = v29;
    v32 = v27 + v28 + 1;
    if ( v32 > v29 )
    {
      do
        v31 *= 4;
      while ( v32 > v31 );
      if ( v31 != v29 )
      {
        v47 = 0LL;
        if ( is_mul_ok(v31, 2uLL) )
        {
          v6 = CTLocalAllocPolicy::Alloc(0LL, (v31 * (unsigned __int128)2uLL) >> 64, 2LL * v31, (void **)&v47);
          if ( v6 >= 0 )
          {
            v45 = v47;
            v6 = StringCchCopyW(v47, v31, a3[17]);
            ShStrW::Reset((ShStrW *)a3);
            *((_DWORD *)a3 + 36) = v31;
            a3[17] = v45;
          }
        }
        else
        {
          v6 = -2147024362;
        }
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
        v6 = 0;
        v34 = *((unsigned int *)a3 + 36);
        v35 = a3[17];
        if ( *((_DWORD *)a3 + 36) )
        {
          while ( *v35 )
          {
            ++v35;
            if ( !--v34 )
              goto LABEL_87;
          }
          if ( v34 )
          {
            v37 = v33 - v34;
            goto LABEL_44;
          }
        }
LABEL_87:
        v6 = -2147024809;
      }
      v37 = 0LL;
LABEL_44:
      if ( v6 >= 0 )
      {
        if ( v30 > 0x7FFFFFFE )
        {
          v6 = -2147024809;
        }
        else
        {
          v38 = (char *)&a3[17][v37];
          v6 = 0;
          v39 = v33 - v37;
          if ( v33 == v37 )
            goto LABEL_90;
          v40 = v30;
          v41 = (char *)v12 - v38;
          while ( v40 )
          {
            v42 = *(_WORD *)&v38[v41];
            if ( !v42 )
              break;
            *(_WORD *)v38 = v42;
            --v40;
            v38 += 2;
            if ( !--v39 )
              goto LABEL_90;
          }
          if ( !v39 )
          {
LABEL_90:
            v38 -= 2;
            v6 = -2147024774;
          }
          *(_WORD *)v38 = 0;
        }
      }
    }
    v5 = v48;
    *v48 = 0;
LABEL_55:
    if ( v6 < 0 )
      break;
    v43 = v12;
    if ( v12 )
    {
      while ( 1 )
      {
        v44 = 0;
        if ( *v43 != 8 )
          goto LABEL_58;
        do
        {
          ++v43;
          ++v44;
        }
        while ( *v43 == 8 );
        if ( !v44 )
LABEL_58:
          v44 = 1;
        if ( v44 + v14 >= a2 )
          break;
        v14 += v44;
        v43 += lstrlenW(v43) + 1;
        if ( !v43 || *v43 != 8 )
          goto LABEL_62;
      }
      v43 = 0LL;
    }
LABEL_62:
    v12 = v43;
    if ( !v43 )
      break;
    v6 = 0;
  }
  return (unsigned int)v6;
}
