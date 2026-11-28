/*
 * XREFs of _lambda_bfa67aca2005ffe78f0f6cc88c30f009_::operator() @ 0x1802D4494
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_bfa67aca2005ffe78f0f6cc88c30f009_@@@details@wil@@QEAA@XZ @ 0x1802D3CE8 (--1-$ScopeExitFn@V_lambda_bfa67aca2005ffe78f0f6cc88c30f009_@@@details@wil@@QEAA@XZ.c)
 *     ?Initialize@LockTdlHelper@@QEAAJXZ @ 0x1802D572C (-Initialize@LockTdlHelper@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1800C6918 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ??1LockScreenAppData@LockTdlHelper@@QEAA@XZ @ 0x18018C6A0 (--1LockScreenAppData@LockTdlHelper@@QEAA@XZ.c)
 *     ??0LockScreenAppData@LockTdlHelper@@QEAA@XZ @ 0x1802D3B38 (--0LockScreenAppData@LockTdlHelper@@QEAA@XZ.c)
 *     ?_Insert_n@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@_KAEBULockScreenAppData@LockTdlHelper@@@Z @ 0x1802D88F4 (-_Insert_n@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHel.c)
 *     ?clear@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@QEAAXXZ @ 0x1802D8F84 (-clear@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHelper@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_bfa67aca2005ffe78f0f6cc88c30f009_::operator()(__int64 a1)
{
  int v2; // r9d
  int v3; // r9d
  int v4; // r9d
  int v5; // r9d
  _WORD *v6; // rax
  int v7; // r9d
  _WORD *v8; // rax
  int v9; // [rsp+38h] [rbp-79h] BYREF
  __int64 v10; // [rsp+40h] [rbp-71h]
  _BYTE v11[32]; // [rsp+48h] [rbp-69h] BYREF
  _BYTE v12[32]; // [rsp+68h] [rbp-49h] BYREF
  _QWORD v13[2]; // [rsp+88h] [rbp-29h] BYREF
  __int64 v14; // [rsp+98h] [rbp-19h]
  unsigned __int64 v15; // [rsp+A0h] [rbp-11h]
  int v16; // [rsp+E8h] [rbp+37h]
  char v17; // [rsp+F0h] [rbp+3Fh]

  v10 = -2LL;
  if ( !**(_BYTE **)a1 )
  {
    std::vector<LockTdlHelper::LockScreenAppData>::clear(*(_QWORD *)(a1 + 8) + 8LL);
    std::vector<LockTdlHelper::LockScreenAppData>::clear(*(_QWORD *)(a1 + 8) + 56LL);
    std::vector<LockTdlHelper::LockScreenAppData>::clear(*(_QWORD *)(a1 + 8) + 32LL);
    std::vector<LockTdlHelper::LockScreenAppData>::clear(*(_QWORD *)(a1 + 8) + 80LL);
  }
  LockTdlHelper::LockScreenAppData::LockScreenAppData((LockTdlHelper::LockScreenAppData *)v11);
  std::wstring::assign((__int64)v12, (__int64)L"SystemSettings_Personalize_LockScreen_BingTitle");
  v17 = 0;
  v16 = 3;
  std::vector<LockTdlHelper::LockScreenAppData>::_Insert_n(
    *(_DWORD *)(a1 + 8) + 8,
    (int)&v9,
    *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    v2,
    (struct LockTdlHelper::LockScreenAppData *)v11);
  std::wstring::assign((__int64)v12, (__int64)L"SystemSettings_Personalize_LockScreen_InboxImages");
  v17 = 0;
  v16 = 2;
  std::vector<LockTdlHelper::LockScreenAppData>::_Insert_n(
    *(_DWORD *)(a1 + 8) + 8,
    (int)&v9,
    *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    v3,
    (struct LockTdlHelper::LockScreenAppData *)v11);
  std::wstring::assign((__int64)v12, (__int64)L"SystemSettings_Personalize_LockScreen_PhotoTitle");
  v17 = 0;
  v16 = 1;
  std::vector<LockTdlHelper::LockScreenAppData>::_Insert_n(
    *(_DWORD *)(a1 + 8) + 8,
    (int)&v9,
    *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    v4,
    (struct LockTdlHelper::LockScreenAppData *)v11);
  std::wstring::assign((__int64)v12, (__int64)L"SystemSettings_Personalize_LockScreen_NoTextSource");
  v14 = 0LL;
  v6 = v13;
  if ( v15 >= 8 )
    v6 = (_WORD *)v13[0];
  *v6 = 0;
  v16 = 0;
  v17 = 0;
  std::vector<LockTdlHelper::LockScreenAppData>::_Insert_n(
    *(_DWORD *)(a1 + 8) + 32,
    (int)&v9,
    *(_QWORD *)(*(_QWORD *)(a1 + 8) + 32LL),
    v5,
    (struct LockTdlHelper::LockScreenAppData *)v11);
  std::wstring::assign((__int64)v12, (__int64)L"SystemSettings_Personalize_LockScreen_NoSmallSource");
  v17 = 0;
  v14 = 0LL;
  v8 = v13;
  if ( v15 >= 8 )
    v8 = (_WORD *)v13[0];
  *v8 = 0;
  v16 = 0;
  std::vector<LockTdlHelper::LockScreenAppData>::_Insert_n(
    *(_DWORD *)(a1 + 8) + 56,
    (int)&v9,
    *(_QWORD *)(*(_QWORD *)(a1 + 8) + 56LL),
    v7,
    (struct LockTdlHelper::LockScreenAppData *)v11);
  **(_BYTE **)(a1 + 8) = 1;
  LockTdlHelper::LockScreenAppData::~LockScreenAppData((LockTdlHelper::LockScreenAppData *)v11);
}
