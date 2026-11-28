/*
 * XREFs of TaihangCore::SetObjectToLowIntegrity @ 0x18022F20C
 * Callers:
 *     ?Open@DictUdx@TaihangCore@@UEAA_NPEBG@Z @ 0x18022EE40 (-Open@DictUdx@TaihangCore@@UEAA_NPEBG@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall TaihangCore::SetObjectToLowIntegrity(HANDLE handle)
{
  bool v1; // bl
  PACL pSacl; // [rsp+40h] [rbp-18h] BYREF
  BOOL bSaclDefaulted; // [rsp+68h] [rbp+10h] BYREF
  BOOL bSaclPresent; // [rsp+70h] [rbp+18h] BYREF
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+78h] [rbp+20h] BYREF

  v1 = 0;
  pSecurityDescriptor = 0LL;
  pSacl = 0LL;
  bSaclPresent = 0;
  bSaclDefaulted = 0;
  if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(L"S:(ML;;NW;;;LW)", 1u, &pSecurityDescriptor, 0LL) )
  {
    if ( GetSecurityDescriptorSacl(pSecurityDescriptor, &bSaclPresent, &pSacl, &bSaclDefaulted) )
      v1 = SetSecurityInfo(handle, SE_KERNEL_OBJECT, 0x10u, 0LL, 0LL, 0LL, pSacl) == 0;
    LocalFree(pSecurityDescriptor);
  }
  return v1;
}
