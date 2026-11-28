/*
 * XREFs of _lambda_070341c9d5f66fece44a34f4514baeb2_::operator() @ 0x180072428
 * Callers:
 *     ?PopulateIdentityEntryImplHelper@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJW4StorageBufferType@@_N111AEAUMsaUserIdentityData@23@222@Z @ 0x18003D5B4 (-PopulateIdentityEntryImplHelper@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJW4StorageB.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall lambda_070341c9d5f66fece44a34f4514baeb2_::operator()(_QWORD **a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)**a1 + 24LL))(**a1, 5LL, *a1[1]);
  if ( v1 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x28D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\msauseridentityprovider.cpp",
      (const char *)(unsigned int)v1);
}
