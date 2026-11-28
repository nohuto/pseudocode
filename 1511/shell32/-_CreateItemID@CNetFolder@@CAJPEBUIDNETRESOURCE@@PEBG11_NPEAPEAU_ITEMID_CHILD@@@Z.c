/*
 * XREFs of ?_CreateItemID@CNetFolder@@CAJPEBUIDNETRESOURCE@@PEBG11_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x180330AD4
 * Callers:
 *     ?CreateItemIDFromNetRes@CNetFolder@@QEAAJPEBU_NETRESOURCEW@@W4CREATE_NET_ITEMID_FLAGS@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18032EC34 (-CreateItemIDFromNetRes@CNetFolder@@QEAAJPEBU_NETRESOURCEW@@W4CREATE_NET_ITEMID_FLAGS@@PEAPEAU_I.c)
 * Callees:
 *     ILCreate @ 0x1800CF1DC (ILCreate.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?StringCchCopyExA@@YAJPEAD_KPEBDPEAPEADPEA_KK@Z @ 0x180242918 (-StringCchCopyExA@@YAJPEAD_KPEBDPEAPEADPEA_KK@Z.c)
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
  _WORD *v9; // rdx
  int v10; // ecx
  __int64 v11; // rax
  __int64 v12; // r13
  __int64 v13; // r13
  __int64 v14; // r14
  unsigned int v15; // r14d
  int v16; // eax
  unsigned int v17; // esi
  __int64 v18; // rdi
  __int64 v19; // rbx
  int v20; // edx
  __int64 v21; // rax
  __int64 v22; // rdi
  __int64 v23; // rbx
  unsigned __int64 v24; // r12
  int v25; // edi
  unsigned __int16 *v26; // rax
  unsigned __int16 *v27; // rbx
  char *v29; // rcx
  char v30; // al
  char *v31; // rdi
  const unsigned __int16 *v32; // r12
  const WCHAR *v33; // rdx
  unsigned int v34; // esi
  char *v35; // rdi
  int v36; // [rsp+30h] [rbp-D0h]
  char *v37; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 v38; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v39; // [rsp+48h] [rbp-B8h]
  const WCHAR *v40; // [rsp+50h] [rbp-B0h]
  __int64 v41; // [rsp+58h] [rbp-A8h]
  const unsigned __int16 *v42; // [rsp+60h] [rbp-A0h]
  struct _ITEMID_CHILD **v43; // [rsp+68h] [rbp-98h]
  unsigned int v44; // [rsp+70h] [rbp-90h] BYREF
  char v45[272]; // [rsp+80h] [rbp-80h] BYREF
  char v46[272]; // [rsp+190h] [rbp+90h] BYREF
  char v47[272]; // [rsp+2A0h] [rbp+1A0h] BYREF

  v37 = (char *)a1;
  v7 = a3;
  v42 = a4;
  v8 = &c_szNULL;
  v43 = a6;
  LOWORD(v39) = 0;
  *a6 = 0LL;
  if ( a2 )
    v8 = a2;
  v41 = 0LL;
  v40 = v8;
  if ( a3 )
  {
    v41 = 2LL;
    if ( !(unsigned int)WNetGetProviderTypeW(a3, &v44) )
    {
      v9 = &unk_180688810;
      v10 = 0;
      v39 = HIWORD(v44);
      while ( *v9 != HIWORD(v44) )
      {
        ++v10;
        v9 += 8;
        if ( (unsigned __int64)v10 >= 2 )
          goto LABEL_10;
      }
      v7 = (&off_180688808)[2 * v10];
    }
LABEL_10:
    v8 = v40;
  }
  v11 = -1LL;
  v12 = -1LL;
  do
    ++v12;
  while ( v8[v12] );
  v13 = (unsigned int)(v12 + 1);
  if ( v7 )
  {
    v14 = -1LL;
    do
      ++v14;
    while ( v7[v14] );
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
  v17 = v13 + v16 + v15;
  v18 = 0LL;
  v19 = 0LL;
  v20 = DoesStringRoundTripW(v8, v45, 260LL) == 0;
  v21 = -1LL;
  v36 = v20;
  do
    ++v21;
  while ( v45[v21] );
  v38 = v21 + 1;
  if ( v7 )
  {
    v20 |= (unsigned int)DoesStringRoundTripW(v7, v46, 260LL) == 0;
    v36 = v20;
    v22 = -1LL;
    do
      ++v22;
    while ( v46[v22] );
    v18 = v22 + 1;
  }
  if ( a4 )
  {
    v20 = ((unsigned int)DoesStringRoundTripW(a4, v47, 260LL) == 0) | v36;
    v36 = v20;
    v23 = -1LL;
    do
      ++v23;
    while ( v47[v23] );
    v19 = v23 + 1;
  }
  v24 = v18 + v19 + v38;
  v38 = v24;
  v25 = v24 + v41 + 5;
  if ( v20 )
    v25 += 2 * v17;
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
  if ( v7 )
    *((_BYTE *)v27 + 4) = v30 | 0x80;
  if ( v42 )
    *((_BYTE *)v27 + 4) |= 0x40u;
  v37 = (char *)v27 + 5;
  StringCchCopyExA((char *)v27 + 5, v24, v45, &v37, &v38);
  v31 = ++v37;
  if ( v7 )
  {
    StringCchCopyExA(v31, v38, v46, &v37, &v38);
    v31 = ++v37;
  }
  v32 = v42;
  if ( v42 )
  {
    StringCchCopyExA(v31, v38, v47, &v37, &v38);
    v31 = v37 + 1;
  }
  if ( v36 )
  {
    v33 = v40;
    *((_BYTE *)v27 + 4) |= 0x10u;
    ualstrcpynW(v31, v33, v17);
    v34 = v17 - v13;
    v35 = &v31[2 * v13];
    if ( v7 )
    {
      ualstrcpynW(v35, v7, v34);
      v34 -= v15;
      v35 += 2 * v15;
    }
    if ( v32 )
      ualstrcpynW(v35, v32, v34);
  }
  if ( (_DWORD)v41 )
    *(unsigned __int16 *)((char *)v27 + *v27 - 2) = v39;
  if ( a5 )
    *((_BYTE *)v27 + 4) |= 0x20u;
  *v43 = (struct _ITEMID_CHILD *)v27;
  return 0LL;
}
