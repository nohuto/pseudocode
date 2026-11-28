/*
 * XREFs of ?UpdateGameConfigStoreForStoreApp@IsGameManager@@AEAAJPEBG_NPEAU_GUID@@PEAK@Z @ 0x18003E9A4
 * Callers:
 *     ?CheckStateRepositoryForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_NPEAU_GUID@@PEAK@Z @ 0x180154474 (-CheckStateRepositoryForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_NPEAU_GUID@@PEAK@Z.c)
 * Callees:
 *     ?IsGameManager_UpdateGameConfigStoreForStoreApp@GameDVRTraceProvider@@SAXJPEBG@Z @ 0x18003EBC8 (-IsGameManager_UpdateGameConfigStoreForStoreApp@GameDVRTraceProvider@@SAXJPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsGameManager::UpdateGameConfigStoreForStoreApp(
        IsGameManager *this,
        const unsigned __int16 *a2,
        char a3,
        struct _GUID *a4,
        unsigned int *a5)
{
  int v9; // eax
  int v10; // ebx
  unsigned int v11; // eax
  __int64 v13; // rdx
  unsigned __int64 v14; // r9
  __int64 *v15; // rcx
  __int64 v16; // rax
  int v17; // eax
  __int64 v18; // rcx
  int v19; // eax
  int *v20; // [rsp+20h] [rbp-61h]
  unsigned int v21; // [rsp+30h] [rbp-51h] BYREF
  int v22; // [rsp+34h] [rbp-4Dh] BYREF
  struct _GUID v23; // [rsp+40h] [rbp-41h] BYREF
  _DWORD v24[6]; // [rsp+50h] [rbp-31h] BYREF
  const unsigned __int16 *v25; // [rsp+68h] [rbp-19h]
  unsigned int v26; // [rsp+70h] [rbp-11h]
  struct _GUID v27; // [rsp+80h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+57h]

  memset_0(v24, 0, 0x28uLL);
  v21 = 2;
  v27 = (struct _GUID)xmmword_18067B8D8;
  if ( !a2 )
  {
    v13 = 1430LL;
LABEL_8:
    v10 = -2147467261;
    goto LABEL_10;
  }
  if ( !a4 )
  {
    v13 = 1431LL;
    goto LABEL_8;
  }
  v24[0] = 2;
  v24[5] = 2;
  v25 = a2;
  v26 = v26 & 0xFFFFFFF1 | (4 * (a3 & 1)) | 0x11;
  *a4 = (struct _GUID)xmmword_18067B8D8;
  v9 = (***((__int64 (__fastcall ****)(_QWORD, _DWORD *, struct _GUID *))this + 2))(*((_QWORD *)this + 2), v24, &v27);
  v10 = v9;
  if ( v9 == -2147024713 )
  {
    v15 = (__int64 *)*((_QWORD *)this + 2);
    v22 = 4;
    v20 = &v22;
    v16 = *v15;
    v23 = v27;
    v17 = (*(__int64 (__fastcall **)(__int64 *, struct _GUID *, _QWORD, unsigned int *))(v16 + 64))(
            v15,
            &v23,
            0LL,
            &v21);
    v10 = v17;
    if ( v17 < 0 )
    {
      v14 = (unsigned int)v17;
      v13 = 1455LL;
      goto LABEL_12;
    }
    if ( v21 > 2 )
      goto LABEL_5;
    v18 = *((_QWORD *)this + 2);
    v23 = v27;
    v19 = (*(__int64 (__fastcall **)(__int64, struct _GUID *, _DWORD *))(*(_QWORD *)v18 + 16LL))(v18, &v23, v24);
    v10 = v19;
    if ( v19 >= 0 )
      goto LABEL_5;
    GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreForStoreApp(v19, a2);
    v13 = 1468LL;
  }
  else
  {
    GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreForStoreApp(v9, a2);
    if ( v10 >= 0 )
    {
LABEL_5:
      v11 = v21;
      *a4 = v27;
      *a5 = v11;
      return 0LL;
    }
    v13 = 1476LL;
  }
LABEL_10:
  v14 = (unsigned int)v10;
LABEL_12:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
    (const char *)v14,
    (int)v20);
  return (unsigned int)v10;
}
