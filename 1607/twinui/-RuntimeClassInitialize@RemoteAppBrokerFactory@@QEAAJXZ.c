/*
 * XREFs of ?RuntimeClassInitialize@RemoteAppBrokerFactory@@QEAAJXZ @ 0x1800CF948
 * Callers:
 *     ??$MakeAndInitialize@VRemoteAppBrokerFactory@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18018A900 (--$MakeAndInitialize@VRemoteAppBrokerFactory@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnkn.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18014CAA8 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

__int64 __fastcall RemoteAppBrokerFactory::RuntimeClassInitialize(RemoteAppBrokerFactory *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  int v4[4]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v5; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *(GUID *)v4 = GUID_8982be9d_1779_4400_a6ab_c69244842534;
  v5 = 0LL;
  v1 = CImmersiveShellComponent::RegisterServiceInformation(
         (RemoteAppBrokerFactory *)((char *)this + 56),
         (const struct CImmersiveShellComponent::ISC_SERVICE *)v4,
         1u);
  v2 = v1;
  if ( v1 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xB,
    (unsigned int)"shell\\twinui\\remoteapp\\lib\\remoteappbrokerfactory.cpp",
    (const char *)(unsigned int)v1,
    v4[0]);
  return v2;
}
