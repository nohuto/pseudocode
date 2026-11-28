/*
 * XREFs of ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVString@Internal@Windows@@@Z @ 0x1802F856C
 * Callers:
 *     ?CheckKGLForIsGameFromAppId@IsGameManager@@AEAAJPEBGU_GUID@@KPEA_N@Z @ 0x1801549B0 (-CheckKGLForIsGameFromAppId@IsGameManager@@AEAAJPEBGU_GUID@@KPEA_N@Z.c)
 *     ?CheckKGLForIsGameFromProcessId@IsGameManager@@AEAAJKU_GUID@@KPEA_NPEAVString@Internal@Windows@@@Z @ 0x180154B14 (-CheckKGLForIsGameFromProcessId@IsGameManager@@AEAAJKU_GUID@@KPEA_NPEAVString@Internal@Windows@@.c)
 *     ?ScanKGLForFSECompat@IsGameManager@@AEAAJXZ @ 0x1802F80E8 (-ScanKGLForFSECompat@IsGameManager@@AEAAJXZ.c)
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ @ 0x1802F8D8C (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180156B4C (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180165A38 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG_K@Z @ 0x1801A1EEC (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resour_ea_1801A1EEC.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?FreeGameConfig@@YAXPEAUGameConfig@ExecutionModel@@@Z @ 0x1802F6F50 (-FreeGameConfig@@YAXPEAUGameConfig@ExecutionModel@@@Z.c)
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL@GameDVRTraceProvider@@SAXJPEBGK@Z @ 0x1802F7BF8 (-IsGameManager_UpdateGameConfigStoreFromKGL@GameDVRTraceProvider@@SAXJPEBGK@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall IsGameManager::UpdateGameConfigStoreFromKGL(
        IsGameManager *this,
        struct KnownGameList::IGameEntry *a2,
        struct _GUID *a3,
        int a4,
        bool a5,
        struct Windows::Internal::String *a6)
{
  unsigned int v10; // r13d
  int v11; // ecx
  __int64 v12; // rax
  int v13; // eax
  int v14; // edi
  __int64 v15; // rdx
  unsigned int v16; // eax
  void *v17; // rcx
  unsigned int v18; // esi
  __int64 *cotaskmem_string_nothrow; // rax
  __int64 v20; // rcx
  unsigned __int64 v21; // r9
  __int64 v22; // rax
  int v23; // eax
  int v24; // eax
  __int64 v25; // rax
  int v26; // eax
  int v27; // eax
  unsigned __int16 i; // si
  int v29; // eax
  int v30; // eax
  int v31; // ecx
  int v32; // eax
  const WCHAR **v33; // rax
  const WCHAR *v34; // rsi
  __int64 v35; // rcx
  bool v36; // zf
  __int64 v37; // rcx
  __int64 v38; // rax
  const void *v39; // rax
  unsigned int v40; // edi
  _QWORD *v41; // rax
  void *v42; // rbx
  __int64 v43; // r9
  __int64 v44; // rdx
  int v45; // eax
  unsigned __int16 *v46; // rax
  unsigned int v47; // r13d
  _QWORD *v48; // rax
  int v49; // eax
  int v51; // [rsp+38h] [rbp-B9h] BYREF
  int v52; // [rsp+3Ch] [rbp-B5h] BYREF
  int pv; // [rsp+40h] [rbp-B1h] BYREF
  LPVOID pv_8[2]; // [rsp+48h] [rbp-A9h] BYREF
  unsigned int v55; // [rsp+58h] [rbp-99h] BYREF
  unsigned int v56[2]; // [rsp+60h] [rbp-91h] BYREF
  void *v57; // [rsp+68h] [rbp-89h]
  unsigned int v58; // [rsp+70h] [rbp-81h]
  int v59; // [rsp+74h] [rbp-7Dh]
  const WCHAR *v60; // [rsp+78h] [rbp-79h]
  int v61; // [rsp+80h] [rbp-71h]
  unsigned int v62; // [rsp+88h] [rbp-69h]
  LPVOID v63; // [rsp+90h] [rbp-61h] BYREF
  unsigned __int16 *v64; // [rsp+98h] [rbp-59h] BYREF
  unsigned int v65; // [rsp+A0h] [rbp-51h] BYREF
  __int128 v66; // [rsp+A8h] [rbp-49h] BYREF
  const void *v67; // [rsp+B8h] [rbp-39h] BYREF
  Windows::Internal::String *v68; // [rsp+C0h] [rbp-31h]
  __int64 v69; // [rsp+C8h] [rbp-29h]
  __int128 v70; // [rsp+D8h] [rbp-19h] BYREF
  int v71; // [rsp+E8h] [rbp-9h] BYREF
  int v72; // [rsp+ECh] [rbp-5h]
  __int64 v73; // [rsp+F0h] [rbp-1h]
  int v74; // [rsp+F8h] [rbp+7h]
  int v75; // [rsp+FCh] [rbp+Bh]
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+4Fh]

  v69 = -2LL;
  v68 = a6;
  memset_0(v56, 0, 0x28uLL);
  v71 = 0;
  v72 = 0;
  v73 = 0x100000001LL;
  v74 = 2;
  v75 = 2;
  v63 = 0LL;
  v62 = 0;
  v64 = 0LL;
  v10 = 0;
  v56[0] = *((_DWORD *)this + 19);
  v59 = 1;
  v11 = ((unsigned __int8)v61 ^ (unsigned __int8)(32 * a5)) & 0x20 ^ v61;
  v61 = v11;
  v12 = *(_QWORD *)&a3->Data1;
  if ( !*(_QWORD *)&a3->Data1 )
    v12 = *(_QWORD *)a3->Data4;
  if ( !v12 || a4 == 1 )
  {
    v61 = v11 | 0x11;
    v13 = (*(__int64 (__fastcall **)(struct KnownGameList::IGameEntry *, int *))(*(_QWORD *)a2 + 40LL))(a2, &v52);
    v14 = v13;
    if ( v13 < 0 )
    {
      v15 = 1094LL;
      goto LABEL_21;
    }
    v16 = (unsigned __int16)v52;
    v58 = (unsigned __int16)v52;
    if ( (_WORD)v52 )
    {
      v17 = CoTaskMemAlloc(16LL * (unsigned __int16)v52);
      v57 = v17;
      if ( !v17 )
      {
        v14 = -2147024882;
        v15 = 1100LL;
        goto LABEL_76;
      }
      v16 = v58;
    }
    else
    {
      v17 = v57;
    }
    memset_0(v17, 0, 16LL * v16);
    v18 = 0;
    if ( v58 )
    {
      while ( 1 )
      {
        v13 = (*(__int64 (__fastcall **)(struct KnownGameList::IGameEntry *, _QWORD, int *, __int128 *, unsigned int *))(*(_QWORD *)a2 + 56LL))(
                a2,
                v18,
                &pv,
                &v66,
                &v55);
        v14 = v13;
        if ( v13 < 0 )
          break;
        *((_DWORD *)v57 + 4 * v18) = *(&v72 + 2 * (unsigned __int16)pv);
        cotaskmem_string_nothrow = wil::make_cotaskmem_string_nothrow(pv_8, (const void *)v66, v55);
        v20 = *cotaskmem_string_nothrow;
        *cotaskmem_string_nothrow = 0LL;
        *((_QWORD *)v57 + 2 * v18 + 1) = v20;
        if ( pv_8[0] )
          CoTaskMemFree(pv_8[0]);
        if ( !*((_QWORD *)v57 + 2 * v18 + 1) )
        {
          v14 = -2147024882;
          v15 = 1116LL;
          goto LABEL_76;
        }
        if ( ++v18 >= v58 )
          goto LABEL_22;
      }
      v15 = 1111LL;
LABEL_21:
      v21 = (unsigned int)v13;
      goto LABEL_77;
    }
  }
LABEL_22:
  v22 = *(_QWORD *)&a3->Data1;
  if ( !*(_QWORD *)&a3->Data1 )
    v22 = *(_QWORD *)a3->Data4;
  if ( v22 )
  {
    v52 = 4;
    *(struct _GUID *)pv_8 = *a3;
    v23 = (*(__int64 (__fastcall **)(_QWORD, LPVOID *, __int64, int *, int *))(**((_QWORD **)this + 2) + 64LL))(
            *((_QWORD *)this + 2),
            pv_8,
            9LL,
            &pv,
            &v52);
    v14 = v23;
    if ( v23 < 0 )
    {
      v21 = (unsigned int)v23;
      v15 = 1127LL;
      goto LABEL_77;
    }
    v61 ^= ((pv != 0) ^ v61) & 1;
    v52 = 4;
    *(struct _GUID *)pv_8 = *a3;
    v24 = (*(__int64 (__fastcall **)(_QWORD, LPVOID *, __int64, int *, int *))(**((_QWORD **)this + 2) + 64LL))(
            *((_QWORD *)this + 2),
            pv_8,
            13LL,
            &pv,
            &v52);
    v14 = v24;
    if ( v24 < 0 )
    {
      v21 = (unsigned int)v24;
      v15 = 1133LL;
      goto LABEL_77;
    }
    v61 ^= ((unsigned __int8)v61 ^ (unsigned __int8)(16 * (pv != 0))) & 0x10;
  }
  v25 = *(_QWORD *)&a3->Data1;
  if ( !*(_QWORD *)&a3->Data1 )
    v25 = *(_QWORD *)a3->Data4;
  if ( v25 && a4 == 1 )
  {
    *(struct _GUID *)pv_8 = *a3;
    v26 = (*(__int64 (__fastcall **)(_QWORD, LPVOID *))(**((_QWORD **)this + 2) + 8LL))(*((_QWORD *)this + 2), pv_8);
    v14 = v26;
    if ( v26 < 0 )
    {
      v21 = (unsigned int)v26;
      v15 = 1143LL;
      goto LABEL_77;
    }
    *a3 = (struct _GUID)xmmword_18067B8D8;
  }
  v27 = (*(__int64 (__fastcall **)(struct KnownGameList::IGameEntry *, int *))(*(_QWORD *)a2 + 48LL))(a2, &v51);
  v14 = v27;
  if ( v27 < 0 )
  {
    v21 = (unsigned int)v27;
    v15 = 1148LL;
    goto LABEL_77;
  }
  for ( i = 0; i < (unsigned __int16)v51; ++i )
  {
    v29 = (*(__int64 (__fastcall **)(struct KnownGameList::IGameEntry *, _QWORD, unsigned int *, int *))(*(_QWORD *)a2 + 64LL))(
            a2,
            i,
            &v55,
            &v71);
    v14 = v29;
    if ( v29 < 0 )
    {
      v21 = (unsigned int)v29;
      v15 = 1155LL;
      goto LABEL_77;
    }
    if ( (_WORD)v55 )
    {
      if ( (unsigned __int16)v55 == 2 )
      {
        v64 = (unsigned __int16 *)v73;
        v10 = v74;
      }
      else
      {
        if ( (unsigned __int16)v55 == 256 )
        {
          v30 = v61;
          v31 = ((unsigned __int8)v61 ^ (unsigned __int8)(2 * ((_DWORD)v73 != 0))) & 2;
        }
        else if ( (unsigned __int16)v55 == 257 )
        {
          v30 = v61;
          v31 = ((unsigned __int8)v61 ^ (unsigned __int8)(8 * ((_DWORD)v73 != 0))) & 8;
        }
        else
        {
          if ( (unsigned __int16)v55 != 258 )
          {
            if ( (unsigned __int16)v55 == 512 )
              v59 = 2;
            continue;
          }
          v30 = v61;
          v31 = ((unsigned __int8)v61 ^ (unsigned __int8)(4 * ((_DWORD)v73 != 0))) & 4;
        }
        v61 = v31 ^ v30;
      }
    }
    else
    {
      v63 = (LPVOID)v73;
      v62 = v74;
    }
  }
  v32 = (*(__int64 (__fastcall **)(struct KnownGameList::IGameEntry *, const void **, unsigned int *))(*(_QWORD *)a2 + 24LL))(
          a2,
          &v67,
          &v65);
  v14 = v32;
  if ( v32 < 0 )
  {
    v21 = (unsigned int)v32;
    v15 = 1203LL;
LABEL_77:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)v21);
    goto LABEL_101;
  }
  v33 = (const WCHAR **)wil::make_cotaskmem_string_nothrow(pv_8, v67, v65);
  v34 = *v33;
  *v33 = 0LL;
  if ( pv_8[0] )
    CoTaskMemFree(pv_8[0]);
  if ( !v34 )
  {
    v14 = -2147024882;
    v15 = 1206LL;
LABEL_76:
    v21 = (unsigned int)v14;
    goto LABEL_77;
  }
  v60 = v34;
  v70 = xmmword_18067B8D8;
  v35 = *(_QWORD *)&a3->Data1;
  if ( !*(_QWORD *)&a3->Data1 )
    v35 = *(_QWORD *)a3->Data4;
  v36 = v35 == 0;
  v37 = *((_QWORD *)this + 2);
  if ( v36 )
  {
    v14 = (**(__int64 (__fastcall ***)(__int64, unsigned int *, __int128 *))v37)(v37, v56, &v70);
    if ( v14 == -2147024713 )
    {
      v66 = v70;
      v14 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, unsigned int *))(**((_QWORD **)this + 2) + 16LL))(
              *((_QWORD *)this + 2),
              &v66,
              v56);
    }
    GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreFromKGL(v14, v34, v56[0]);
    if ( v14 < 0 )
    {
      v15 = 1238LL;
      goto LABEL_76;
    }
  }
  else
  {
    v70 = (__int128)*a3;
    v66 = v70;
    v14 = (*(__int64 (__fastcall **)(__int64, __int128 *, unsigned int *))(*(_QWORD *)v37 + 16LL))(v37, &v66, v56);
    GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreFromKGL(v14, v34, v56[0]);
    if ( v14 < 0 )
    {
      v15 = 1247LL;
      goto LABEL_76;
    }
  }
  v38 = v70;
  if ( !(_QWORD)v70 )
    v38 = *((_QWORD *)&v70 + 1);
  if ( !v38 )
  {
    v14 = -2147418113;
    v15 = 1250LL;
    goto LABEL_76;
  }
  v39 = v63;
  if ( v63 )
  {
    v63 = 0LL;
    v40 = v62 >> 1;
    v41 = wil::make_cotaskmem_string_nothrow(pv_8, v39, v62 >> 1);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator=(
      &v63,
      v41);
    if ( pv_8[0] )
      CoTaskMemFree(pv_8[0]);
    v42 = v63;
    if ( !v63 )
    {
      v14 = -2147024882;
      v43 = 2147942414LL;
      v44 = 1261LL;
      goto LABEL_97;
    }
    *(_OWORD *)pv_8 = v70;
    v45 = (*(__int64 (__fastcall **)(_QWORD, LPVOID *, __int64, LPVOID, unsigned int))(**((_QWORD **)this + 2) + 72LL))(
            *((_QWORD *)this + 2),
            pv_8,
            8LL,
            v63,
            2 * v40 + 2);
    v14 = v45;
    if ( v45 < 0 )
    {
      v43 = (unsigned int)v45;
      v44 = 1263LL;
      goto LABEL_97;
    }
    CoTaskMemFree(v42);
  }
  v46 = v64;
  if ( !v64 )
    goto LABEL_100;
  v64 = 0LL;
  v47 = v10 >> 1;
  v48 = wil::make_cotaskmem_string_nothrow(pv_8, v46, v47);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator=(
    &v64,
    v48);
  if ( pv_8[0] )
    CoTaskMemFree(pv_8[0]);
  v42 = v64;
  if ( !v64 )
  {
    v14 = -2147024882;
    v43 = 2147942414LL;
    v44 = 1275LL;
    goto LABEL_97;
  }
  *(_OWORD *)pv_8 = v70;
  v49 = (*(__int64 (__fastcall **)(_QWORD, LPVOID *, __int64, unsigned __int16 *, unsigned int))(**((_QWORD **)this + 2)
                                                                                               + 72LL))(
          *((_QWORD *)this + 2),
          pv_8,
          15LL,
          v64,
          2 * v47 + 2);
  v14 = v49;
  if ( v49 >= 0 )
  {
    if ( v68 )
    {
      v49 = Windows::Internal::String::_InitializeHelper((HSTRING *)v68, (const WCHAR *)v42);
      v14 = v49;
      if ( v49 < 0 )
      {
        v44 = 1282LL;
        goto LABEL_96;
      }
    }
    CoTaskMemFree(v42);
LABEL_100:
    v14 = 0;
    goto LABEL_101;
  }
  v44 = 1277LL;
LABEL_96:
  v43 = (unsigned int)v49;
LABEL_97:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v44,
    (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
    (const char *)v43);
  if ( v42 )
    CoTaskMemFree(v42);
LABEL_101:
  FreeGameConfig((LPVOID *)v56);
  return (unsigned int)v14;
}
