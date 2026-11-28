/*
 * XREFs of ?Initialize@CNetFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0IPEBG1@Z @ 0x18016C880
 * Callers:
 *     ?Initialize@CNetFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18019FC40 (-Initialize@CNetFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?InitializeEx@CNetFolder@@UEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_PERSIST_FOLDER_TARGET_INFO@@@Z @ 0x1802588D0 (-InitializeEx@CNetFolder@@UEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_PERSIST_FOLDER_TARGE.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CNetFolder::Initialize(
        CNetFolder *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        int a4,
        const unsigned __int16 *a5,
        const unsigned __int16 *a6)
{
  int v6; // r13d
  const struct _ITEMIDLIST_ABSOLUTE *v8; // r14
  SIZE_T v10; // r15
  unsigned int v11; // r8d
  unsigned __int16 v12; // cx
  size_t v13; // r13
  void *v14; // rsi
  void *v15; // rsi
  int v16; // r13d
  const struct _ITEMIDLIST_ABSOLUTE *v17; // rdx
  unsigned __int16 v18; // cx
  void *v19; // rsi
  size_t v20; // r12
  void *v21; // rsi
  HRESULT v22; // esi
  void *v23; // rcx
  HRESULT result; // eax
  unsigned int v25; // eax
  int v26; // ecx
  __int64 v27; // rdx
  int v28; // eax
  _QWORD *v29; // rdx
  __int64 v30; // [rsp+30h] [rbp-D0h] BYREF
  size_t Size; // [rsp+38h] [rbp-C8h] BYREF
  LPMALLOC ppMalloc; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v33[2]; // [rsp+50h] [rbp-B0h] BYREF
  char v34; // [rsp+60h] [rbp-A0h]
  int v35; // [rsp+64h] [rbp-9Ch]
  __int64 v36; // [rsp+68h] [rbp-98h]
  __int64 v37; // [rsp+70h] [rbp-90h]
  int v38; // [rsp+78h] [rbp-88h]
  __int64 v39; // [rsp+80h] [rbp-80h]
  int v40; // [rsp+88h] [rbp-78h]
  char v41; // [rsp+8Ch] [rbp-74h]
  __int64 v42; // [rsp+90h] [rbp-70h]
  int v43; // [rsp+98h] [rbp-68h]
  _QWORD v44[2]; // [rsp+A0h] [rbp-60h] BYREF
  char v45; // [rsp+B0h] [rbp-50h]
  int v46; // [rsp+B4h] [rbp-4Ch]
  __int64 v47; // [rsp+B8h] [rbp-48h]
  __int64 v48; // [rsp+C0h] [rbp-40h]
  int v49; // [rsp+C8h] [rbp-38h]
  __int64 v50; // [rsp+D0h] [rbp-30h]
  int v51; // [rsp+D8h] [rbp-28h]
  char v52; // [rsp+DCh] [rbp-24h]
  __int64 v53; // [rsp+E0h] [rbp-20h]
  int v54; // [rsp+E8h] [rbp-18h]
  _QWORD v55[2]; // [rsp+F0h] [rbp-10h] BYREF
  char v56; // [rsp+100h] [rbp+0h]
  int v57; // [rsp+104h] [rbp+4h]
  __int64 v58; // [rsp+108h] [rbp+8h]
  __int64 v59; // [rsp+110h] [rbp+10h]
  int v60; // [rsp+118h] [rbp+18h]
  __int64 v61; // [rsp+120h] [rbp+20h]
  int v62; // [rsp+128h] [rbp+28h]
  char v63; // [rsp+12Ch] [rbp+2Ch]
  __int64 v64; // [rsp+130h] [rbp+30h]
  int v65; // [rsp+138h] [rbp+38h]

  v6 = 1;
  v8 = a2;
  *((_DWORD *)this + 30) = a4;
  LODWORD(v30) = 1;
  v10 = 2LL;
  if ( a2 )
  {
    v11 = 2;
    do
    {
      v12 = *(_WORD *)a2;
      if ( !*(_WORD *)a2 )
        break;
      v11 += v12;
      a2 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)a2 + v12);
    }
    while ( a2 );
    v13 = v11;
    v14 = CoTaskMemAlloc(v11);
    if ( v14 )
    {
      Size = 0LL;
      if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
      {
        Size = ((__int64 (__fastcall *)(LPMALLOC, void *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v14);
        ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
      }
      memset_0(v14, 0, Size);
      memcpy_0(v14, v8, v13);
    }
    if ( v14 )
      v6 = v30;
    else
      v6 = 0;
  }
  else
  {
    v14 = 0LL;
  }
  v15 = (void *)_InterlockedExchange64((volatile __int64 *)this + 10, (__int64)v14);
  if ( v15 )
    CoTaskMemFree(v15);
  if ( !v6 )
    return -2147024882;
  *((_DWORD *)this + 24) = a3 != 0LL;
  v16 = 1;
  if ( a3 )
    v8 = a3;
  if ( v8 )
  {
    v17 = v8;
    do
    {
      v18 = *(_WORD *)v17;
      if ( !*(_WORD *)v17 )
        break;
      v10 = v18 + (unsigned int)v10;
      v17 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v17 + v18);
    }
    while ( v17 );
    v19 = CoTaskMemAlloc(v10);
    if ( v19 )
    {
      v20 = 0LL;
      if ( CoGetMalloc(1u, (LPMALLOC *)&Size) >= 0 )
      {
        v20 = (*(__int64 (__fastcall **)(size_t, void *))(*(_QWORD *)Size + 48LL))(Size, v19);
        (*(void (__fastcall **)(size_t))(*(_QWORD *)Size + 16LL))(Size);
      }
      memset_0(v19, 0, v20);
      memcpy_0(v19, v8, v10);
    }
    if ( !v19 )
      v16 = 0;
  }
  else
  {
    v19 = 0LL;
  }
  v21 = (void *)_InterlockedExchange64((volatile __int64 *)this + 11, (__int64)v19);
  if ( v21 )
    CoTaskMemFree(v21);
  if ( !v16 )
    return -2147024882;
  v22 = 0;
  CoTaskMemFree(*((LPVOID *)this + 14));
  v23 = (void *)*((_QWORD *)this + 13);
  *((_QWORD *)this + 14) = 0LL;
  CoTaskMemFree(v23);
  *((_QWORD *)this + 13) = 0LL;
  if ( !a5 || (result = SHStrDupW(a5, (LPWSTR *)this + 14), v22 = result, result >= 0) )
  {
    if ( a6 )
      v22 = SHStrDupW(a6, (LPWSTR *)this + 13);
    if ( v22 < 0 )
      return v22;
    v25 = *((_DWORD *)this + 30);
    v22 = -2147467259;
    v26 = 133;
    if ( (v25 > 7 || !_bittest(&v26, v25)) && !*((_QWORD *)this + 9) )
      return 0;
    if ( v25 > 7 )
      return v22;
    if ( !_bittest(&v26, v25) )
      return v22;
    v27 = *((_QWORD *)this + 9);
    if ( !v27 )
      return v22;
    v22 = SHWeakQueryInterface((char *)this - 16, v27, &GUID_94727de2_b2ed_41b5_9eb5_0939ea9d0efc, &v30);
    if ( v22 < 0 )
      return v22;
    v28 = *((_DWORD *)this + 30);
    if ( v28 == 2 )
    {
      v55[1] = 0LL;
      v55[0] = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\RemoteComputer\\NameSpace";
      v29 = v55;
      v61 = *((_QWORD *)this + 14);
      v56 = 78;
      v57 = -1;
      v58 = 536870916LL;
      v59 = 0LL;
      v60 = 1;
      v62 = 0;
      v63 = 0;
      v64 = 0LL;
      v65 = 0;
    }
    else if ( v28 )
    {
      if ( v28 != 7 )
      {
        v22 = -2147418113;
        goto LABEL_43;
      }
      v33[1] = 0LL;
      v33[0] = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\NetworkNeighborhood\\EntireNetwork\\NameSpace";
      v29 = v33;
      v34 = 77;
      v35 = -1;
      v36 = 4LL;
      v37 = 0LL;
      v38 = 1;
      v39 = 0LL;
      v40 = 0;
      v41 = 0;
      v42 = 0LL;
      v43 = 0;
    }
    else
    {
      v44[1] = 0LL;
      v44[0] = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\NetworkNeighborhood\\NameSpace";
      v29 = v44;
      v45 = 77;
      v46 = 1;
      v47 = 4LL;
      v48 = 0LL;
      v49 = 1;
      v50 = 0LL;
      v51 = 0;
      v52 = 0;
      v53 = 0LL;
      v54 = 0;
    }
    v22 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v30 + 24LL))(v30, v29);
LABEL_43:
    SHWeakReleaseInterface((char *)this - 16, &v30);
    return v22;
  }
  return result;
}
