/*
 * XREFs of ?_CreateItemID@CNetFolder@@CAJPEBUIDNETRESOURCE@@PEBG11_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x180344734
 * Callers:
 *     ?CreateItemIDFromNetRes@CNetFolder@@QEAAJPEBU_NETRESOURCEW@@W4CREATE_NET_ITEMID_FLAGS@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803428DC (-CreateItemIDFromNetRes@CNetFolder@@QEAAJPEBU_NETRESOURCEW@@W4CREATE_NET_ITEMID_FLAGS@@PEAPEAU_I.c)
 * Callees:
 *     ILCreate @ 0x180056768 (ILCreate.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?StringCchCopyExA@@YAJPEAD_KPEBDPEAPEADPEA_KK@Z @ 0x1801E5030 (-StringCchCopyExA@@YAJPEAD_KPEBDPEAPEADPEA_KK@Z.c)
 */

__int64 __fastcall CNetFolder::_CreateItemID(
        const struct IDNETRESOURCE *a1,
        const unsigned __int16 *a2,
        wchar_t *a3,
        const unsigned __int16 *a4,
        bool a5,
        struct _ITEMID_CHILD **a6)
{
  const WCHAR *v7; // r9
  wchar_t *v8; // r14
  _WORD *v9; // rcx
  unsigned int v10; // eax
  __int64 v11; // rax
  __int64 v12; // r13
  __int64 v13; // r13
  __int64 v14; // rsi
  unsigned int v15; // esi
  int v16; // eax
  __int64 v17; // rdi
  __int64 v18; // rbx
  int v19; // edx
  __int64 v20; // r15
  __int64 v21; // r15
  __int64 v22; // rdi
  __int64 v23; // rbx
  size_t v24; // r15
  int v25; // edi
  unsigned __int16 *v26; // rax
  unsigned __int16 *v27; // rbx
  char *v29; // rcx
  char v30; // al
  char *v31; // rdi
  const WCHAR *v32; // rdx
  char *v33; // rdi
  int v34; // [rsp+30h] [rbp-D0h]
  char *v35; // [rsp+38h] [rbp-C8h] BYREF
  int v36; // [rsp+40h] [rbp-C0h]
  int v37; // [rsp+44h] [rbp-BCh]
  int v38; // [rsp+48h] [rbp-B8h]
  unsigned int v39; // [rsp+4Ch] [rbp-B4h]
  size_t cchDest; // [rsp+50h] [rbp-B0h] BYREF
  const WCHAR *v41; // [rsp+58h] [rbp-A8h]
  struct _ITEMID_CHILD **v42; // [rsp+60h] [rbp-A0h]
  unsigned int v43; // [rsp+68h] [rbp-98h] BYREF
  char pszSrc[272]; // [rsp+70h] [rbp-90h] BYREF
  char v45[272]; // [rsp+180h] [rbp+80h] BYREF
  char v46[272]; // [rsp+290h] [rbp+190h] BYREF

  v42 = a6;
  v35 = (char *)a1;
  v7 = &c_szNULL;
  LOWORD(v39) = 0;
  if ( a2 )
    v7 = a2;
  *a6 = 0LL;
  v41 = v7;
  v8 = a3;
  v36 = a3 != 0LL ? 2 : 0;
  if ( a3 )
  {
    v36 = 2;
    if ( !(unsigned int)WNetGetProviderTypeW(a3, &v43) )
    {
      v9 = &unk_18052AE70;
      v10 = 0;
      v39 = HIWORD(v43);
      while ( *v9 != HIWORD(v43) )
      {
        ++v10;
        v9 += 8;
        if ( v10 >= 2 )
          goto LABEL_10;
      }
      v8 = (&off_18052AE68)[2 * (int)v10];
    }
LABEL_10:
    v7 = v41;
  }
  v11 = -1LL;
  v12 = -1LL;
  do
    ++v12;
  while ( v7[v12] );
  v13 = (unsigned int)(v12 + 1);
  if ( v8 )
  {
    v14 = -1LL;
    do
      ++v14;
    while ( v8[v14] );
    v15 = v14 + 1;
  }
  else
  {
    v15 = 0;
  }
  if ( a4 )
  {
    do
      ++v11;
    while ( a4[v11] );
    v16 = v11 + 1;
  }
  else
  {
    v16 = 0;
  }
  v38 = v16 + v15;
  v37 = v16 + v15 + v13;
  v17 = 0LL;
  v18 = 0LL;
  v19 = DoesStringRoundTripW(v7, pszSrc, 260LL) == 0;
  v20 = -1LL;
  v34 = v19;
  do
    ++v20;
  while ( pszSrc[v20] );
  v21 = v20 + 1;
  if ( v8 )
  {
    v19 |= (unsigned int)DoesStringRoundTripW(v8, v45, 260LL) == 0;
    v34 = v19;
    v22 = -1LL;
    do
      ++v22;
    while ( v45[v22] );
    v17 = v22 + 1;
  }
  if ( a4 )
  {
    v19 = ((unsigned int)DoesStringRoundTripW(a4, v46, 260LL) == 0) | v34;
    v34 = v19;
    v23 = -1LL;
    do
      ++v23;
    while ( v46[v23] );
    v18 = v23 + 1;
  }
  v24 = v17 + v18 + v21;
  cchDest = v24;
  v25 = v24 + v36 + 5;
  if ( v19 )
    v25 += 2 * v37;
  v26 = (unsigned __int16 *)ILCreate((unsigned int)(v25 + 2));
  v27 = v26;
  if ( !v26 )
    return 2147942414LL;
  v29 = v35;
  *v26 = v25;
  *((_BYTE *)v26 + 2) = v29[2];
  *((_BYTE *)v26 + 3) = v29[3];
  v30 = v29[4];
  *((_BYTE *)v27 + 4) = v30;
  if ( v8 )
    *((_BYTE *)v27 + 4) = v30 | 0x80;
  if ( a4 )
    *((_BYTE *)v27 + 4) |= 0x40u;
  v35 = (char *)v27 + 5;
  StringCchCopyExA((STRSAFE_LPSTR)v27 + 5, v24, pszSrc, &v35, &cchDest);
  v31 = ++v35;
  if ( v8 )
  {
    StringCchCopyExA(v31, cchDest, v45, &v35, &cchDest);
    v31 = ++v35;
  }
  if ( a4 )
  {
    StringCchCopyExA(v31, cchDest, v46, &v35, &cchDest);
    v31 = v35 + 1;
  }
  if ( v34 )
  {
    v32 = v41;
    *((_BYTE *)v27 + 4) |= 0x10u;
    ualstrcpynW(v31, v32);
    v33 = &v31[2 * v13];
    if ( v8 )
    {
      ualstrcpynW(v33, v8);
      v33 += 2 * v15;
    }
    if ( a4 )
      ualstrcpynW(v33, a4);
  }
  if ( v36 )
    *(unsigned __int16 *)((char *)v27 + *v27 - 2) = v39;
  if ( a5 )
    *((_BYTE *)v27 + 4) |= 0x20u;
  *v42 = (struct _ITEMID_CHILD *)v27;
  return 0LL;
}
