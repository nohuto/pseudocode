/*
 * XREFs of ?HandleUserLogonEvent@CUserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x18003F2B8
 * Callers:
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x1800771F0 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?FireFirstLogonPrivacySynthetic@CUserManager@Diagnostics@Microsoft@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18003F3D4 (-FireFirstLogonPrivacySynthetic@CUserManager@Diagnostics@Microsoft@@AEAAXAEBV-$basic_string@GU-$.c)
 *     ?HandleUserLogonForPersonalization@CUserManager@Diagnostics@Microsoft@@AEAAXK@Z @ 0x18003F9BC (-HandleUserLogonForPersonalization@CUserManager@Diagnostics@Microsoft@@AEAAXK@Z.c)
 *     ?SetInteractiveSessionId@CUserManager@Diagnostics@Microsoft@@AEAAXK@Z @ 0x18003FD20 (-SetInteractiveSessionId@CUserManager@Diagnostics@Microsoft@@AEAAXK@Z.c)
 *     ?AddUser@CUserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x18003FDEC (-AddUser@CUserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 *     ?GetUserSidForSession@CUserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x1800403A4 (-GetUserSidForSession@CUserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_traits@.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?RemoveUser@CUserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x1800EB3D0 (-RemoveUser@CUserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CUserManager::HandleUserLogonEvent(
        Microsoft::Diagnostics::CUserManager *this,
        unsigned int a2,
        unsigned __int64 a3,
        char a4)
{
  unsigned int v5; // edx
  __int64 v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // rcx
  int v9; // eax
  __int64 UserSidForSession; // rax
  __int64 v11; // rcx
  const struct _TlgProvider_t *v12; // rcx
  const GUID *v13; // r8
  const GUID *v14; // r9
  char v15; // [rsp+30h] [rbp-89h] BYREF
  _BYTE v16[8]; // [rsp+38h] [rbp-81h] BYREF
  unsigned int v17; // [rsp+40h] [rbp-79h] BYREF
  unsigned __int64 v18[2]; // [rsp+48h] [rbp-71h] BYREF
  _Mtx_t Src; // [rsp+58h] [rbp-61h] BYREF
  char v20; // [rsp+60h] [rbp-59h]
  _BYTE pData[32]; // [rsp+80h] [rbp-39h] BYREF
  unsigned int *v22; // [rsp+A0h] [rbp-19h]
  int v23; // [rsp+A8h] [rbp-11h]
  int v24; // [rsp+ACh] [rbp-Dh]
  unsigned __int64 *v25; // [rsp+B0h] [rbp-9h]
  int v26; // [rsp+B8h] [rbp-1h]
  int v27; // [rsp+BCh] [rbp+3h]
  char *v28; // [rsp+C0h] [rbp+7h]
  int v29; // [rsp+C8h] [rbp+Fh]
  int v30; // [rsp+CCh] [rbp+13h]

  v18[1] = -2LL;
  v17 = a2;
  v18[0] = a3;
  v15 = a4;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&Src, this);
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
  {
    v22 = &v17;
    v23 = 4;
    v24 = 0;
    v25 = v18;
    v26 = 8;
    v27 = 0;
    v28 = &v15;
    v29 = 1;
    v30 = 0;
    TlgWrite(v12, &unk_1801C9B2B, v13, v14, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( v15 )
  {
    Microsoft::Diagnostics::CUserManager::AddUser(this, v17, v18[0]);
    v5 = v17;
  }
  else
  {
    Microsoft::Diagnostics::CUserManager::RemoveUser(this, v17, v18[0]);
    if ( !v17 )
      goto LABEL_5;
    v5 = -1;
  }
  Microsoft::Diagnostics::CUserManager::SetInteractiveSessionId(this, v5);
LABEL_5:
  v6 = *((_QWORD *)this + 24);
  v7 = *((_QWORD *)this + 25);
  while ( v6 != v7 )
  {
    v16[0] = v15;
    v8 = *(_QWORD *)(v6 + 56);
    if ( !v8 )
    {
      std::_Xbad_function_call();
LABEL_19:
      std::_Throw_C_error(v9);
      goto LABEL_11;
    }
    (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v8 + 16LL))(v8, v16);
    v6 += 64LL;
  }
  if ( v20 )
  {
    v9 = _Mtx_unlock(Src);
    if ( v9 )
      goto LABEL_19;
  }
LABEL_11:
  if ( v15 )
  {
    UserSidForSession = Microsoft::Diagnostics::CUserManager::GetUserSidForSession(this, &Src);
    Microsoft::Diagnostics::CUserManager::FireFirstLogonPrivacySynthetic(v11, UserSidForSession);
    std::wstring::_Tidy_deallocate_only(&Src);
    Microsoft::Diagnostics::CUserManager::HandleUserLogonForPersonalization(this, v17);
  }
}
