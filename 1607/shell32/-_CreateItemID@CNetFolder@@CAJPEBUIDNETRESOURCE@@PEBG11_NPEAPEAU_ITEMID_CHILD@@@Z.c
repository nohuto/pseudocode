/*
 * XREFs of ?_CreateItemID@CNetFolder@@CAJPEBUIDNETRESOURCE@@PEBG11_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1801557B0
 * Callers:
 *     ?CreateItemIDFromNetRes@CNetFolder@@QEAAJPEBU_NETRESOURCEW@@W4CREATE_NET_ITEMID_FLAGS@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18016A5C8 (-CreateItemIDFromNetRes@CNetFolder@@QEAAJPEBU_NETRESOURCEW@@W4CREATE_NET_ITEMID_FLAGS@@PEAPEAU_I.c)
 * Callees:
 *     ?StringCchCopyExA@@YAJPEAD_KPEBDPEAPEADPEA_KK@Z @ 0x180155B60 (-StringCchCopyExA@@YAJPEAD_KPEBDPEAPEADPEA_KK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

__int64 __fastcall CNetFolder::_CreateItemID(
        const struct IDNETRESOURCE *a1,
        const unsigned __int16 *a2,
        wchar_t *a3,
        const unsigned __int16 *a4,
        bool a5,
        struct _ITEMID_CHILD **a6)
{
  wchar_t *v7; // r15
  const WCHAR *v8; // rcx
  __int64 v9; // rax
  __int64 v10; // r13
  __int64 v11; // r13
  unsigned int v12; // r14d
  int v13; // eax
  int v14; // esi
  __int64 v15; // rdi
  __int64 v16; // rbx
  int v17; // edx
  __int64 v18; // rax
  size_t v19; // r12
  int v20; // edi
  unsigned __int16 *v21; // rax
  unsigned __int16 *v22; // rbx
  const struct IDNETRESOURCE *v23; // rax
  char v24; // al
  char *v25; // rdi
  const unsigned __int16 *v26; // r12
  __int64 v28; // r14
  __int64 v29; // rdi
  _WORD *v30; // rdx
  int v31; // ecx
  __int64 v32; // rbx
  const WCHAR *v33; // rdx
  char *v34; // rdi
  unsigned int v35; // [rsp+28h] [rbp-D8h]
  unsigned int v36; // [rsp+28h] [rbp-D8h]
  int v37; // [rsp+30h] [rbp-D0h]
  size_t Size; // [rsp+38h] [rbp-C8h] BYREF
  size_t cchDest; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v40; // [rsp+48h] [rbp-B8h]
  const WCHAR *v41; // [rsp+50h] [rbp-B0h]
  __int64 v42; // [rsp+58h] [rbp-A8h]
  const unsigned __int16 *v43; // [rsp+60h] [rbp-A0h]
  const struct IDNETRESOURCE *v44; // [rsp+68h] [rbp-98h]
  struct _ITEMID_CHILD **v45; // [rsp+70h] [rbp-90h]
  unsigned int v46; // [rsp+78h] [rbp-88h] BYREF
  char pszSrc[272]; // [rsp+80h] [rbp-80h] BYREF
  char v48[272]; // [rsp+190h] [rbp+90h] BYREF
  char v49[272]; // [rsp+2A0h] [rbp+1A0h] BYREF

  v44 = a1;
  v7 = a3;
  v43 = a4;
  v8 = &c_szNULL;
  v45 = a6;
  LOWORD(v40) = 0;
  *a6 = 0LL;
  if ( a2 )
    v8 = a2;
  v42 = 0LL;
  v41 = v8;
  if ( a3 )
  {
    v42 = 2LL;
    if ( !(unsigned int)WNetGetProviderTypeW(a3, &v46) )
    {
      v30 = &unk_1805B5308;
      v31 = 0;
      v40 = HIWORD(v46);
      while ( *v30 != HIWORD(v46) )
      {
        ++v31;
        v30 += 8;
        if ( (unsigned __int64)v31 >= 2 )
          goto LABEL_41;
      }
      v7 = (&off_1805B5300)[2 * v31];
    }
LABEL_41:
    v8 = v41;
  }
  v9 = -1LL;
  v10 = -1LL;
  do
    ++v10;
  while ( v8[v10] );
  v11 = (unsigned int)(v10 + 1);
  if ( v7 )
  {
    v28 = -1LL;
    do
      ++v28;
    while ( v7[v28] );
    v12 = v28 + 1;
  }
  else
  {
    v12 = 0;
  }
  if ( a4 )
  {
    do
      ++v9;
    while ( a4[v9] );
    v13 = v9 + 1;
  }
  else
  {
    v13 = 0;
  }
  v14 = v11 + v13 + v12;
  v15 = 0LL;
  v16 = 0LL;
  v17 = DoesStringRoundTripW(v8, pszSrc, 260LL) == 0;
  v18 = -1LL;
  v37 = v17;
  do
    ++v18;
  while ( pszSrc[v18] );
  cchDest = v18 + 1;
  if ( v7 )
  {
    v17 |= (unsigned int)DoesStringRoundTripW(v7, v48, 260LL) == 0;
    v37 = v17;
    v29 = -1LL;
    do
      ++v29;
    while ( v48[v29] );
    v15 = v29 + 1;
  }
  if ( a4 )
  {
    v17 = ((unsigned int)DoesStringRoundTripW(a4, v49, 260LL) == 0) | v37;
    v37 = v17;
    v32 = -1LL;
    do
      ++v32;
    while ( v49[v32] );
    v16 = v32 + 1;
  }
  v19 = v15 + v16 + cchDest;
  cchDest = v19;
  v20 = v19 + v42 + 5;
  if ( v17 )
    v20 += 2 * v14;
  Size = (unsigned int)(v20 + 2);
  v21 = (unsigned __int16 *)CoTaskMemAlloc(Size);
  v22 = v21;
  if ( !v21 )
    return 2147942414LL;
  memset_0(v21, 0, Size);
  v23 = v44;
  *v22 = v20;
  *((_BYTE *)v22 + 2) = *((_BYTE *)v23 + 2);
  *((_BYTE *)v22 + 3) = *((_BYTE *)v23 + 3);
  v24 = *((_BYTE *)v23 + 4);
  *((_BYTE *)v22 + 4) = v24;
  if ( v7 )
    *((_BYTE *)v22 + 4) = v24 | 0x80;
  if ( v43 )
    *((_BYTE *)v22 + 4) |= 0x40u;
  Size = (size_t)v22 + 5;
  StringCchCopyExA((STRSAFE_LPSTR)v22 + 5, v19, pszSrc, (char **)&Size, &cchDest, v35);
  v25 = (char *)++Size;
  if ( v7 )
  {
    StringCchCopyExA(v25, cchDest, v48, (char **)&Size, &cchDest, v36);
    v25 = (char *)++Size;
  }
  v26 = v43;
  if ( v43 )
  {
    StringCchCopyExA(v25, cchDest, v49, (char **)&Size, &cchDest, v36);
    v25 = (char *)(Size + 1);
  }
  if ( v37 )
  {
    v33 = v41;
    *((_BYTE *)v22 + 4) |= 0x10u;
    ualstrcpynW(v25, v33);
    v34 = &v25[2 * v11];
    if ( v7 )
    {
      ualstrcpynW(v34, v7);
      v34 += 2 * v12;
    }
    if ( v26 )
      ualstrcpynW(v34, v26);
  }
  if ( (_DWORD)v42 )
    *(unsigned __int16 *)((char *)v22 + *v22 - 2) = v40;
  if ( a5 )
    *((_BYTE *)v22 + 4) |= 0x20u;
  *v45 = (struct _ITEMID_CHILD *)v22;
  return 0LL;
}
