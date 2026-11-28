/*
 * XREFs of ?Create@IUserIdentity@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIUserIdentity@Diagnostics@Microsoft@@U?$default_delete@VIUserIdentity@Diagnostics@Microsoft@@@std@@@std@@W4UserIdentityType@23@@Z @ 0x180182E5C
 * Callers:
 *     ?ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJW4UserIdentityType@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4StorageBufferType@@AEAV56@AEAV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@6@AEA_N@Z @ 0x180182174 (-ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJW4UserIdentityType.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180007AD4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??$make_unique@VAadObjectIdUserIdentity@Diagnostics@Microsoft@@$$VX@std@@YA?AV?$unique_ptr@VAadObjectIdUserIdentity@Diagnostics@Microsoft@@U?$default_delete@VAadObjectIdUserIdentity@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180182CCC (--$make_unique@VAadObjectIdUserIdentity@Diagnostics@Microsoft@@$$VX@std@@YA-AV-$unique_ptr@VAadO.c)
 *     ??$make_unique@VMsaSafeCustomerIdUserIdentity@Diagnostics@Microsoft@@$$VX@std@@YA?AV?$unique_ptr@VMsaSafeCustomerIdUserIdentity@Diagnostics@Microsoft@@U?$default_delete@VMsaSafeCustomerIdUserIdentity@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180182D40 (--$make_unique@VMsaSafeCustomerIdUserIdentity@Diagnostics@Microsoft@@$$VX@std@@YA-AV-$unique_ptr.c)
 *     ??$make_unique@VMsaUserTicketUserIdentity@Diagnostics@Microsoft@@$$VX@std@@YA?AV?$unique_ptr@VMsaUserTicketUserIdentity@Diagnostics@Microsoft@@U?$default_delete@VMsaUserTicketUserIdentity@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180182DB4 (--$make_unique@VMsaUserTicketUserIdentity@Diagnostics@Microsoft@@$$VX@std@@YA-AV-$unique_ptr@VMs.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::WebAccountUserIdentity **__fastcall Microsoft::Diagnostics::IUserIdentity::Create(
        Microsoft::Diagnostics::WebAccountUserIdentity **a1,
        int a2,
        __int64 a3,
        const char *a4)
{
  int v5; // edx
  int v6; // edx
  Microsoft::Diagnostics::WebAccountUserIdentity **v7; // rax
  Microsoft::Diagnostics::WebAccountUserIdentity *v8; // rcx
  Microsoft::Diagnostics::WebAccountUserIdentity *v9; // rcx
  Microsoft::Diagnostics::WebAccountUserIdentity *v10; // rax
  Microsoft::Diagnostics::WebAccountUserIdentity **v11; // rax
  Microsoft::Diagnostics::WebAccountUserIdentity *v12; // rcx
  Microsoft::Diagnostics::WebAccountUserIdentity **v13; // rax
  Microsoft::Diagnostics::WebAccountUserIdentity *v14; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::Diagnostics::WebAccountUserIdentity *v17; // [rsp+50h] [rbp+18h] BYREF

  if ( !a2 )
  {
    v13 = std::make_unique<Microsoft::Diagnostics::MsaSafeCustomerIdUserIdentity,,void>(&v17);
    v14 = *v13;
    *v13 = 0LL;
    *a1 = v14;
    v9 = v17;
    if ( !v17 )
      return a1;
    goto LABEL_12;
  }
  v5 = a2 - 1;
  if ( !v5 )
  {
    v11 = std::make_unique<Microsoft::Diagnostics::MsaUserTicketUserIdentity,,void>(&v17);
    v12 = *v11;
    *v11 = 0LL;
    *a1 = v12;
    v9 = v17;
    if ( !v17 )
      return a1;
LABEL_12:
    (**(void (__fastcall ***)(Microsoft::Diagnostics::WebAccountUserIdentity *, __int64))v17)(v9, 1LL);
    return a1;
  }
  v6 = v5 - 1;
  if ( v6 )
  {
    if ( v6 != 1 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        30LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\useridentity.cpp",
        a4);
      __debugbreak();
    }
    v7 = std::make_unique<Microsoft::Diagnostics::AadObjectIdUserIdentity,,void>(&v17);
    v8 = *v7;
    *v7 = 0LL;
    *a1 = v8;
    v9 = v17;
    if ( v17 )
      goto LABEL_12;
  }
  else
  {
    v10 = (Microsoft::Diagnostics::WebAccountUserIdentity *)operator new(8uLL);
    *(_QWORD *)v10 = &Microsoft::Diagnostics::MsaUserSpecificDeviceTicketUserIdentity::`vftable';
    *a1 = v10;
  }
  return a1;
}
