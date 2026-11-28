/*
 * XREFs of ?BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z @ 0x18004B130
 * Callers:
 *     ?BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x18004B020 (-BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 *     ?BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x18004B758 (-BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 * Callees:
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180048D7C (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180048E20 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     lstrlenW @ 0x180049510 (lstrlenW.c)
 *     ?IsDrive@@YAHPEBG@Z @ 0x180049814 (-IsDrive@@YAHPEBG@Z.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

__int64 __fastcall BuildServer(const struct _UrlParts *a1, int a2, struct ShStrW *a3)
{
  int v4; // esi
  const WCHAR *v6; // rdx
  __int64 v8; // rbx
  unsigned int v9; // eax
  unsigned __int64 v10; // r15
  int v11; // r9d
  __int64 v12; // r10
  __int64 v13; // rcx
  _WORD *v14; // rax
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 v17; // rcx
  unsigned __int64 v18; // rdx
  char *v19; // r14
  __int16 v20; // r8
  __int64 v21; // rbx
  unsigned int v22; // eax
  unsigned __int64 v23; // r15
  __int64 v24; // r10
  __int64 v25; // rcx
  _WORD *v26; // rax
  __int64 v27; // r8
  unsigned __int64 v28; // rdx
  char *v29; // r14
  __int16 v30; // r8
  _WORD *v31; // rax
  wint_t *v32; // rcx
  __int64 v33; // rbx
  unsigned int v34; // eax
  unsigned __int64 v35; // r14
  __int64 v36; // r10
  __int64 v37; // rax
  _WORD *v38; // rcx
  __int64 v39; // r8
  unsigned __int64 v40; // rdx
  char *v41; // r15
  __int16 v42; // r8
  __int64 v43; // rbx
  unsigned int v44; // eax
  unsigned __int64 v45; // r15
  __int64 v46; // r10
  __int64 v47; // rax
  _WORD *v48; // rcx
  __int64 v49; // r8
  __int64 v50; // rcx
  unsigned __int64 v51; // rdx
  char *v52; // r14
  __int16 v53; // r8
  WCHAR String; // [rsp+20h] [rbp-38h] BYREF

  v4 = 0;
  if ( *((_DWORD *)a1 + 4) == 9 )
  {
    if ( (a2 & 0x80010000) != 0 )
    {
      v31 = (_WORD *)*((_QWORD *)a1 + 3);
      if ( !v31 || !*v31 )
      {
        v32 = (wint_t *)*((_QWORD *)a1 + 4);
        if ( v32 && (unsigned int)IsDrive(v32) )
        {
          String = 47;
          v4 = ShStrW::Append(a3, &String, 1u);
          goto LABEL_4;
        }
        if ( (*(_DWORD *)a1 & 0x100) == 0 )
          goto LABEL_4;
        v43 = -1LL;
        do
          ++v43;
        while ( *(_WORD *)(*((_QWORD *)a3 + 17) + 2 * v43) );
        v44 = lstrlenW(L"//");
        v45 = v44;
        v11 = ShStrW::SetSize(a3, (unsigned int)v43 + v44 + 1);
        if ( v11 < 0 )
          goto LABEL_32;
        v46 = *((unsigned int *)a3 + 36);
        v11 = 0;
        if ( (unsigned __int64)(v46 - 1) > 0x7FFFFFFE )
          v11 = -2147024809;
        if ( v11 < 0 )
          goto LABEL_97;
        v47 = (unsigned int)v46;
        v48 = (_WORD *)*((_QWORD *)a3 + 17);
        if ( *((_DWORD *)a3 + 36) )
        {
          do
          {
            if ( !*v48 )
              break;
            ++v48;
            --v47;
          }
          while ( v47 );
        }
        v11 = -2147024809;
        if ( v47 )
        {
          v11 = 0;
          v49 = v46 - v47;
        }
        else
        {
LABEL_97:
          v49 = 0LL;
        }
        if ( v11 < 0 )
          goto LABEL_32;
        if ( v45 > 0x7FFFFFFE )
        {
          v11 = -2147024809;
          goto LABEL_32;
        }
        v16 = *((_QWORD *)a3 + 17) + 2 * v49;
        v11 = 0;
        v50 = v46 - v49;
        if ( v46 != v49 )
        {
          v51 = v45;
          v52 = (char *)L"//" - v16;
          while ( v51 )
          {
            v53 = *(_WORD *)&v52[v16];
            if ( !v53 )
              break;
            *(_WORD *)v16 = v53;
            --v51;
            v16 += 2LL;
            if ( !--v50 )
              goto LABEL_108;
          }
          if ( v50 )
            goto LABEL_31;
        }
        goto LABEL_108;
      }
      v33 = -1LL;
      do
        ++v33;
      while ( *(_WORD *)(*((_QWORD *)a3 + 17) + 2 * v33) );
      v34 = lstrlenW(L"////");
      v35 = v34;
      v11 = ShStrW::SetSize(a3, (unsigned int)v33 + v34 + 1);
      if ( v11 < 0 )
        goto LABEL_32;
      v36 = *((unsigned int *)a3 + 36);
      v11 = 0;
      if ( (unsigned __int64)(v36 - 1) > 0x7FFFFFFE )
        v11 = -2147024809;
      if ( v11 < 0 )
        goto LABEL_75;
      v37 = (unsigned int)v36;
      v38 = (_WORD *)*((_QWORD *)a3 + 17);
      if ( *((_DWORD *)a3 + 36) )
      {
        do
        {
          if ( !*v38 )
            break;
          ++v38;
          --v37;
        }
        while ( v37 );
      }
      v11 = -2147024809;
      if ( v37 )
      {
        v11 = 0;
        v39 = v36 - v37;
      }
      else
      {
LABEL_75:
        v39 = 0LL;
      }
      if ( v11 < 0 )
        goto LABEL_32;
      if ( v35 > 0x7FFFFFFE )
      {
        v11 = -2147024809;
        goto LABEL_32;
      }
      v16 = *((_QWORD *)a3 + 17) + 2 * v39;
      v11 = 0;
      v17 = v36 - v39;
      if ( v36 == v39 )
      {
LABEL_108:
        v16 -= 2LL;
        v11 = -2147024774;
        goto LABEL_31;
      }
      v40 = v35;
      v41 = (char *)L"////" - v16;
      while ( v40 )
      {
        v42 = *(_WORD *)&v41[v16];
        if ( !v42 )
          break;
        *(_WORD *)v16 = v42;
        --v40;
        v16 += 2LL;
        if ( !--v17 )
          goto LABEL_108;
      }
LABEL_30:
      if ( v17 )
      {
LABEL_31:
        *(_WORD *)v16 = 0;
        goto LABEL_32;
      }
      goto LABEL_108;
    }
    if ( (*(_DWORD *)a1 & 0x100) == 0 )
      goto LABEL_4;
    v8 = -1LL;
    do
      ++v8;
    while ( *(_WORD *)(*((_QWORD *)a3 + 17) + 2 * v8) );
    v9 = lstrlenW(L"//");
    v10 = v9;
    v11 = ShStrW::SetSize(a3, (unsigned int)v8 + v9 + 1);
    if ( v11 < 0 )
    {
LABEL_32:
      v4 = v11;
      goto LABEL_4;
    }
    v12 = *((unsigned int *)a3 + 36);
    v11 = 0;
    if ( (unsigned __int64)(v12 - 1) > 0x7FFFFFFE )
      v11 = -2147024809;
    if ( v11 >= 0 )
    {
      v13 = *((unsigned int *)a3 + 36);
      v14 = (_WORD *)*((_QWORD *)a3 + 17);
      v11 = 0;
      if ( *((_DWORD *)a3 + 36) )
      {
        while ( *v14 )
        {
          ++v14;
          if ( !--v13 )
            goto LABEL_61;
        }
        if ( v13 )
        {
          v15 = v12 - v13;
          goto LABEL_22;
        }
      }
LABEL_61:
      v11 = -2147024809;
    }
    v15 = 0LL;
LABEL_22:
    if ( v11 >= 0 )
    {
      if ( v10 > 0x7FFFFFFE )
      {
        v11 = -2147024809;
        goto LABEL_32;
      }
      v16 = *((_QWORD *)a3 + 17) + 2 * v15;
      v11 = 0;
      v17 = v12 - v15;
      if ( v12 == v15 )
        goto LABEL_108;
      v18 = v10;
      v19 = (char *)L"//" - v16;
      while ( v18 )
      {
        v20 = *(_WORD *)&v19[v16];
        if ( !v20 )
          break;
        *(_WORD *)v16 = v20;
        --v18;
        v16 += 2LL;
        if ( !--v17 )
          goto LABEL_108;
      }
      goto LABEL_30;
    }
    goto LABEL_32;
  }
  if ( *((_DWORD *)a1 + 4) != 10 && *((_QWORD *)a1 + 3) )
  {
    v21 = -1LL;
    do
      ++v21;
    while ( *(_WORD *)(*((_QWORD *)a3 + 17) + 2 * v21) );
    v22 = lstrlenW(L"//");
    v23 = v22;
    v11 = ShStrW::SetSize(a3, (unsigned int)v21 + v22 + 1);
    if ( v11 < 0 )
      goto LABEL_32;
    v24 = *((unsigned int *)a3 + 36);
    v11 = 0;
    if ( (unsigned __int64)(v24 - 1) > 0x7FFFFFFE )
      v11 = -2147024809;
    if ( v11 >= 0 )
    {
      v25 = *((unsigned int *)a3 + 36);
      v26 = (_WORD *)*((_QWORD *)a3 + 17);
      v11 = 0;
      if ( *((_DWORD *)a3 + 36) )
      {
        while ( *v26 )
        {
          ++v26;
          if ( !--v25 )
            goto LABEL_58;
        }
        if ( v25 )
        {
          v27 = v24 - v25;
LABEL_45:
          if ( v11 < 0 )
            goto LABEL_32;
          if ( v23 > 0x7FFFFFFE )
          {
            v11 = -2147024809;
            goto LABEL_32;
          }
          v16 = *((_QWORD *)a3 + 17) + 2 * v27;
          v11 = 0;
          v17 = v24 - v27;
          if ( v24 == v27 )
            goto LABEL_108;
          v28 = v23;
          v29 = (char *)L"//" - v16;
          while ( v28 )
          {
            v30 = *(_WORD *)&v29[v16];
            if ( !v30 )
              break;
            *(_WORD *)v16 = v30;
            --v28;
            v16 += 2LL;
            if ( !--v17 )
              goto LABEL_108;
          }
          goto LABEL_30;
        }
      }
LABEL_58:
      v11 = -2147024809;
    }
    v27 = 0LL;
    goto LABEL_45;
  }
LABEL_4:
  v6 = (const WCHAR *)*((_QWORD *)a1 + 3);
  if ( v6 && v4 >= 0 )
    return ShStrW::Append(a3, v6, 0xFFFFFFFF);
  else
    return (unsigned int)v4;
}
