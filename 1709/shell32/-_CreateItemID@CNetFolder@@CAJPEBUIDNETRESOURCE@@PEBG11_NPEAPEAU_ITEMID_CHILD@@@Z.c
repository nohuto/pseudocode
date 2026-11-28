/*
 * XREFs of ?_CreateItemID@CNetFolder@@CAJPEBUIDNETRESOURCE@@PEBG11_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803424EC
 * Callers:
 *     ?CreateItemIDFromNetRes@CNetFolder@@QEAAJPEBU_NETRESOURCEW@@W4CREATE_NET_ITEMID_FLAGS@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18034016C (-CreateItemIDFromNetRes@CNetFolder@@QEAAJPEBU_NETRESOURCEW@@W4CREATE_NET_ITEMID_FLAGS@@PEAPEAU_I.c)
 * Callees:
 *     ILCreate @ 0x1800306A8 (ILCreate.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?StringCchCopyExA@@YAJPEAD_KPEBDPEAPEADPEA_KK@Z @ 0x1801E65EC (-StringCchCopyExA@@YAJPEAD_KPEBDPEAPEADPEA_KK@Z.c)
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
  __int64 v12; // rax
  __int64 v13; // r15
  unsigned int v14; // r15d
  __int64 v15; // rsi
  unsigned int v16; // esi
  __int64 v17; // rdi
  __int64 v18; // rbx
  int v19; // edx
  __int64 v20; // r12
  __int64 v21; // r12
  __int64 v22; // rdi
  __int64 v23; // rbx
  size_t v24; // r12
  int v25; // edi
  unsigned __int16 *v26; // rax
  unsigned __int16 *v27; // rbx
  char *v29; // rcx
  char v30; // al
  char *v31; // rdi
  __int64 v32; // r8
  const WCHAR *v33; // rdx
  char *v34; // rdi
  unsigned int v35; // eax
  int v36; // [rsp+30h] [rbp-D0h]
  char *v37; // [rsp+38h] [rbp-C8h] BYREF
  int v38; // [rsp+40h] [rbp-C0h]
  unsigned int v39; // [rsp+44h] [rbp-BCh]
  unsigned int v40; // [rsp+48h] [rbp-B8h]
  unsigned int v41; // [rsp+4Ch] [rbp-B4h]
  size_t cchDest; // [rsp+50h] [rbp-B0h] BYREF
  const WCHAR *v43; // [rsp+58h] [rbp-A8h]
  __int64 v44; // [rsp+60h] [rbp-A0h]
  struct _ITEMID_CHILD **v45; // [rsp+68h] [rbp-98h]
  unsigned int v46; // [rsp+70h] [rbp-90h] BYREF
  char pszSrc[272]; // [rsp+80h] [rbp-80h] BYREF
  char v48[272]; // [rsp+190h] [rbp+90h] BYREF
  char v49[272]; // [rsp+2A0h] [rbp+1A0h] BYREF

  v45 = a6;
  v37 = (char *)a1;
  v7 = &c_szNULL;
  LOWORD(v41) = 0;
  if ( a2 )
    v7 = a2;
  *a6 = 0LL;
  v43 = v7;
  v8 = a3;
  v38 = a3 != 0LL ? 2 : 0;
  if ( a3 )
  {
    v38 = 2;
    if ( !(unsigned int)WNetGetProviderTypeW(a3, &v46) )
    {
      v9 = &unk_18052A0E0;
      v10 = 0;
      v41 = HIWORD(v46);
      while ( *v9 != HIWORD(v46) )
      {
        ++v10;
        v9 += 8;
        if ( v10 >= 2 )
          goto LABEL_10;
      }
      v8 = (&off_18052A0D8)[2 * (int)v10];
    }
LABEL_10:
    v7 = v43;
  }
  v11 = -1LL;
  do
    ++v11;
  while ( v7[v11] );
  v12 = (unsigned int)(v11 + 1);
  v44 = v12;
  if ( v8 )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( v8[v13] );
    v14 = v13 + 1;
  }
  else
  {
    v14 = 0;
  }
  if ( a4 )
  {
    v15 = -1LL;
    do
      ++v15;
    while ( a4[v15] );
    v16 = v15 + 1;
  }
  else
  {
    v16 = 0;
  }
  v40 = v16 + v14;
  v39 = v16 + v14 + v12;
  v17 = 0LL;
  v18 = 0LL;
  v19 = DoesStringRoundTripW(v7, pszSrc, 260LL) == 0;
  v20 = -1LL;
  v36 = v19;
  do
    ++v20;
  while ( pszSrc[v20] );
  v21 = v20 + 1;
  if ( v8 )
  {
    v19 |= (unsigned int)DoesStringRoundTripW(v8, v48, 260LL) == 0;
    v36 = v19;
    v22 = -1LL;
    do
      ++v22;
    while ( v48[v22] );
    v17 = v22 + 1;
  }
  if ( a4 )
  {
    v19 = ((unsigned int)DoesStringRoundTripW(a4, v49, 260LL) == 0) | v36;
    v36 = v19;
    v23 = -1LL;
    do
      ++v23;
    while ( v49[v23] );
    v18 = v23 + 1;
  }
  v24 = v17 + v18 + v21;
  cchDest = v24;
  v25 = v24 + v38 + 5;
  if ( v19 )
    v25 = v24 + v38 + 2 * v39 + 5;
  v26 = (unsigned __int16 *)ILCreate((unsigned int)(v25 + 2));
  v27 = v26;
  if ( !v26 )
    return 2147942414LL;
  v29 = v37;
  *v26 = v25;
  *((_BYTE *)v26 + 2) = v29[2];
  *((_BYTE *)v26 + 3) = v29[3];
  v30 = v29[4];
  *((_BYTE *)v27 + 4) = v30;
  if ( v8 )
    *((_BYTE *)v27 + 4) = v30 | 0x80;
  if ( a4 )
    *((_BYTE *)v27 + 4) |= 0x40u;
  v37 = (char *)v27 + 5;
  StringCchCopyExA((STRSAFE_LPSTR)v27 + 5, v24, pszSrc, &v37, &cchDest);
  v31 = ++v37;
  if ( v8 )
  {
    StringCchCopyExA(v31, cchDest, v48, &v37, &cchDest);
    v31 = ++v37;
  }
  if ( a4 )
  {
    StringCchCopyExA(v31, cchDest, v49, &v37, &cchDest);
    v31 = v37 + 1;
  }
  if ( v36 )
  {
    v32 = v39;
    v33 = v43;
    *((_BYTE *)v27 + 4) |= 0x10u;
    ualstrcpynW(v31, v33, v32);
    v34 = &v31[2 * (unsigned int)v44];
    if ( v8 )
    {
      ualstrcpynW(v34, v8, v40);
      v34 += 2 * v14;
      v35 = v16;
    }
    else
    {
      v35 = v40;
    }
    if ( a4 )
      ualstrcpynW(v34, a4, v35);
  }
  if ( v38 )
    *(unsigned __int16 *)((char *)v27 + *v27 - 2) = v41;
  if ( a5 )
    *((_BYTE *)v27 + 4) |= 0x20u;
  *v45 = (struct _ITEMID_CHILD *)v27;
  return 0LL;
}
