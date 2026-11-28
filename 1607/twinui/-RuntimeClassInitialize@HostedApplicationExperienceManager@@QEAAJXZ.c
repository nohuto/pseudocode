/*
 * XREFs of ?RuntimeClassInitialize@HostedApplicationExperienceManager@@QEAAJXZ @ 0x1800C6958
 * Callers:
 *     ??$MakeAndInitialize@VHostedApplicationExperienceManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800C6CA8 (--$MakeAndInitialize@VHostedApplicationExperienceManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18014CAA8 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

__int64 __fastcall HostedApplicationExperienceManager::RuntimeClassInitialize(HostedApplicationExperienceManager *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  int v4[4]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v5; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *(GUID *)v4 = GUID_49683281_058e_4e62_9c5e_8ac37b14a11d;
  v5 = 0LL;
  v1 = CImmersiveShellComponent::RegisterServiceInformation(
         (HostedApplicationExperienceManager *)((char *)this + 32),
         (const struct CImmersiveShellComponent::ISC_SERVICE *)v4,
         1u);
  v2 = v1;
  if ( v1 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x90,
      (unsigned int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v1,
      v4[0]);
  return v2;
}
