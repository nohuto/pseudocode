/*
 * XREFs of ?HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x180071838
 * Callers:
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x180033280 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x18007062C (-AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 *     ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x180070ECC (-GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_traits@G.c)
 *     ?RemoveUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x180072CF0 (-RemoveUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 *     ?SetInteractiveSessionId@UserManager@Diagnostics@Microsoft@@AEAAXK@Z @ 0x180072E1C (-SetInteractiveSessionId@UserManager@Diagnostics@Microsoft@@AEAAXK@Z.c)
 *     ?OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180172E20 (-OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_traits@G@std@.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::UserManager::HandleUserLogonEvent(
        Microsoft::Diagnostics::UserManager *this,
        unsigned int a2,
        unsigned __int64 a3,
        char a4)
{
  const struct _TlgProvider_t *v5; // rcx
  const GUID *v6; // r8
  const GUID *v7; // r9
  unsigned int v8; // edx
  __int64 v9; // rbx
  __int64 v10; // rsi
  __int64 v11; // rcx
  int v12; // eax
  __int64 UserSidForSession; // rax
  char v14; // [rsp+30h] [rbp-79h] BYREF
  _BYTE v15[8]; // [rsp+38h] [rbp-71h] BYREF
  unsigned int v16; // [rsp+40h] [rbp-69h] BYREF
  unsigned __int64 v17[2]; // [rsp+48h] [rbp-61h] BYREF
  _Mtx_t v18; // [rsp+58h] [rbp-51h] BYREF
  char v19; // [rsp+60h] [rbp-49h]
  _BYTE pData[32]; // [rsp+80h] [rbp-29h] BYREF
  unsigned int *v21; // [rsp+A0h] [rbp-9h]
  int v22; // [rsp+A8h] [rbp-1h]
  int v23; // [rsp+ACh] [rbp+3h]
  unsigned __int64 *v24; // [rsp+B0h] [rbp+7h]
  int v25; // [rsp+B8h] [rbp+Fh]
  int v26; // [rsp+BCh] [rbp+13h]
  char *v27; // [rsp+C0h] [rbp+17h]
  int v28; // [rsp+C8h] [rbp+1Fh]
  int v29; // [rsp+CCh] [rbp+23h]

  v17[1] = -2LL;
  v16 = a2;
  v17[0] = a3;
  v14 = a4;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v18, this);
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x800uLL) )
  {
    v21 = &v16;
    v22 = 4;
    v23 = 0;
    v24 = v17;
    v25 = 8;
    v26 = 0;
    v27 = &v14;
    v28 = 1;
    v29 = 0;
    TlgWrite(v5, &unk_1801DFD32, v6, v7, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( v14 )
  {
    Microsoft::Diagnostics::UserManager::AddUser(this, v16, v17[0]);
    v8 = v16;
LABEL_8:
    Microsoft::Diagnostics::UserManager::SetInteractiveSessionId(this, v8);
    goto LABEL_9;
  }
  Microsoft::Diagnostics::UserManager::RemoveUser(this, v16, v17[0]);
  if ( v16 )
  {
    v8 = -1;
    goto LABEL_8;
  }
LABEL_9:
  v9 = *((_QWORD *)this + 24);
  v10 = *((_QWORD *)this + 25);
  while ( v9 != v10 )
  {
    v15[0] = v14;
    v11 = *(_QWORD *)(v9 + 56);
    if ( !v11 )
    {
      std::_Xbad_function_call();
      break;
    }
    (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v11 + 16LL))(v11, v15);
    v9 += 64LL;
  }
  if ( v19 )
  {
    v12 = _Mtx_unlock(v18);
    if ( v12 )
      std::_Throw_C_error(v12);
  }
  if ( v14 )
  {
    UserSidForSession = Microsoft::Diagnostics::UserManager::GetUserSidForSession(this, (__int64)&v18, v16);
    Microsoft::Diagnostics::PrivacyEvents::OnUserLogon((char *)this + 288, UserSidForSession);
    std::wstring::_Tidy_deallocate((__int64)&v18);
  }
}
