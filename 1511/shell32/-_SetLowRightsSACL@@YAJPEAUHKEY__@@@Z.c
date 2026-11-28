/*
 * XREFs of ?_SetLowRightsSACL@@YAJPEAUHKEY__@@@Z @ 0x1802C21B0
 * Callers:
 *     UpdateRecycleBinIcon @ 0x180120F84 (UpdateRecycleBinIcon.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall _SetLowRightsSACL(HKEY handle)
{
  int Error; // ebx
  signed int v3; // eax
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+40h] [rbp-28h] BYREF
  PACL pSacl; // [rsp+48h] [rbp-20h] BYREF
  BOOL bSaclPresent; // [rsp+50h] [rbp-18h] BYREF
  BOOL bSaclDefaulted; // [rsp+54h] [rbp-14h] BYREF

  if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(L"S:(ML;CIOIIO;1;;;LW)", 1u, &SecurityDescriptor, 0LL)
    || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    if ( GetSecurityDescriptorSacl(SecurityDescriptor, &bSaclPresent, &pSacl, &bSaclDefaulted)
      || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      v3 = SetSecurityInfo(handle, SE_REGISTRY_KEY, 0x10u, 0LL, 0LL, 0LL, pSacl);
      Error = v3;
      if ( v3 > 0 )
        Error = (unsigned __int16)v3 | 0x80070000;
    }
    LocalFree(SecurityDescriptor);
  }
  return (unsigned int)Error;
}
