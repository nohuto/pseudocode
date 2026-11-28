/*
 * XREFs of ?GetTitleIdFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@W4Enum@GameType@ExecutionModel@@PEAVString@Internal@Windows@@@Z @ 0x1802F7644
 * Callers:
 *     ?CheckGameConfigStoreForIsGameFromProcessId@IsGameManager@@AEAAJKPEA_NPEAKPEAU_GUID@@PEAVString@Internal@Windows@@@Z @ 0x180154A6C (-CheckGameConfigStoreForIsGameFromProcessId@IsGameManager@@AEAAJKPEA_NPEAKPEAU_GUID@@PEAVString@.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180156B4C (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$make_unique_nothrow@$$BY0A@G@wil@@YA?AV?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@wistd@@@wistd@@_K@Z @ 0x1802F6BCC (--$make_unique_nothrow@$$BY0A@G@wil@@YA-AV-$unique_ptr@$$BY0A@GU-$default_delete@$$BY0A@G@wistd@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IsGameManager::GetTitleIdFromGameConfigStore(__int64 a1, __int128 *a2, __int64 a3, HSTRING *a4)
{
  unsigned int v7; // edi
  WCHAR *v8; // rbx
  int v9; // eax
  WCHAR **unique; // rax
  WCHAR *v11; // rsi
  int v12; // eax
  wil::details::in1diag3 *v13; // rcx
  __int64 v14; // rdx
  int v16; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR *v17; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v18; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+50h] [rbp-B0h]
  unsigned __int16 v20[128]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v19 = -2LL;
  memset_0(v20, 0, sizeof(v20));
  v16 = 256;
  v7 = 0;
  v8 = 0LL;
  v17 = 0LL;
  v18 = *a2;
  v9 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, __int64, unsigned __int16 *, int *))(**(_QWORD **)(a1 + 16) + 64LL))(
         *(_QWORD *)(a1 + 16),
         &v18,
         15LL,
         v20,
         &v16);
  if ( v9 == -2147024774 )
  {
    unique = (WCHAR **)wil::make_unique_nothrow<unsigned short [0]>(&v18, (unsigned __int64)(unsigned int)v16 >> 1);
    if ( &v17 != unique )
    {
      v11 = *unique;
      *unique = 0LL;
      if ( v11 )
      {
        operator delete[](0LL);
        v8 = v11;
        v17 = v11;
      }
    }
    operator delete[]((void *)v18);
    if ( !v8 )
    {
      v7 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3DA,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)0x8007000ELL);
      goto LABEL_14;
    }
    v18 = *a2;
    if ( (*(int (__fastcall **)(_QWORD, __int128 *, __int64, WCHAR *, int *))(**(_QWORD **)(a1 + 16) + 64LL))(
           *(_QWORD *)(a1 + 16),
           &v18,
           15LL,
           v8,
           &v16) >= 0 )
    {
      v12 = Windows::Internal::String::_InitializeHelper(a4, v8);
      v13 = retaddr;
      if ( v12 < 0 )
      {
        v14 = 990LL;
LABEL_13:
        wil::details::in1diag3::_Log_Hr(
          v13,
          (void *)v14,
          (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)v12);
      }
    }
  }
  else if ( v9 >= 0 )
  {
    v12 = Windows::Internal::String::_InitializeHelper(a4, (const WCHAR *)v20);
    v13 = retaddr;
    if ( v12 < 0 )
    {
      v14 = 995LL;
      goto LABEL_13;
    }
  }
LABEL_14:
  operator delete[](v8);
  return v7;
}
