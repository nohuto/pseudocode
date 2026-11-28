/*
 * XREFs of ?IsSupported@ContactCardExperienceContractRedirector@@UEAAJPEAUHSTRING__@@PEAUIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@PEAE@Z @ 0x1802127A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?TryFindExtension@ContactCardExperienceContractRedirector@@AEAAJPEAUHSTRING__@@PEAUIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@PEAG_K@Z @ 0x1802129B8 (-TryFindExtension@ContactCardExperienceContractRedirector@@AEAAJPEAUHSTRING__@@PEAUIActivationFa.c)
 */

__int64 __fastcall ContactCardExperienceContractRedirector::IsSupported(
        ContactCardExperienceContractRedirector *this,
        HSTRING__ *contractId,
        Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirectorContext *context,
        unsigned __int8 *result)
{
  HRESULT Extension; // eax
  unsigned int v6; // ebx
  unsigned __int64 v8; // [rsp+20h] [rbp-138h]
  wchar_t activatableClassId[128]; // [rsp+30h] [rbp-128h] BYREF
  void *retaddr; // [rsp+158h] [rbp+0h]

  *result = 0;
  Extension = ContactCardExperienceContractRedirector::TryFindExtension(
                this,
                contractId,
                context,
                activatableClassId,
                v8);
  v6 = Extension;
  if ( Extension >= 0 )
  {
    if ( activatableClassId[0] )
      *result = 1;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x78u,
      "shell\\twinui\\contacts\\contactmanager\\lib\\contractredirector.cpp",
      Extension);
    return v6;
  }
}
