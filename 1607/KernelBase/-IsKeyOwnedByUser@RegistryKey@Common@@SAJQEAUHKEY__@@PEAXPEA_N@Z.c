/*
 * XREFs of ?IsKeyOwnedByUser@RegistryKey@Common@@SAJQEAUHKEY__@@PEAXPEA_N@Z @ 0x1800BD560
 * Callers:
 *     ?IsRegistryKeyOwnedBySystem@AppXMiniRepository@@CAJPEAUHKEY__@@@Z @ 0x1800BD654 (-IsRegistryKeyOwnedBySystem@AppXMiniRepository@@CAJPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x1800227D4 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180022884 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     GetLastError @ 0x180026E20 (GetLastError.c)
 *     EqualSid @ 0x18005CE30 (EqualSid.c)
 *     RegGetKeySecurity @ 0x18005F710 (RegGetKeySecurity.c)
 *     GetSecurityDescriptorOwner @ 0x18006C1B0 (GetSecurityDescriptorOwner.c)
 */

__int64 __fastcall Common::RegistryKey::IsKeyOwnedByUser(HKEY hKey, PSID pSid2, bool *a3)
{
  void *v3; // rbx
  LSTATUS KeySecurity; // edi
  PSECURITY_DESCRIPTOR v8; // rdi
  signed int LastError; // eax
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+20h] [rbp-28h] BYREF
  PSID pOwner; // [rsp+28h] [rbp-20h] BYREF
  DWORD cbSecurityDescriptor; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0LL;
  cbSecurityDescriptor = 0;
  KeySecurity = RegGetKeySecurity(hKey, 1u, 0LL, &cbSecurityDescriptor);
  if ( KeySecurity == 122 )
  {
    pSecurityDescriptor = 0LL;
    Common::GlobalHeap::Alloc((ReservedForLocalUse *)cbSecurityDescriptor, &pSecurityDescriptor);
    v8 = pSecurityDescriptor;
    if ( !pSecurityDescriptor )
    {
      KeySecurity = -2147024882;
      goto LABEL_13;
    }
    Common::GlobalHeap::Free(0LL);
    v3 = v8;
    KeySecurity = RegGetKeySecurity(hKey, 1u, v8, &cbSecurityDescriptor);
  }
  if ( KeySecurity )
  {
    if ( KeySecurity > 0 )
    {
      KeySecurity = (unsigned __int16)KeySecurity;
LABEL_11:
      KeySecurity |= 0x80070000;
    }
  }
  else
  {
    pOwner = 0LL;
    if ( GetSecurityDescriptorOwner(v3, &pOwner, (LPBOOL)&cbSecurityDescriptor) )
    {
      KeySecurity = 0;
      *a3 = EqualSid(pOwner, pSid2);
      goto LABEL_13;
    }
    LastError = GetLastError();
    KeySecurity = LastError;
    if ( LastError > 0 )
    {
      KeySecurity = (unsigned __int16)LastError;
      goto LABEL_11;
    }
  }
LABEL_13:
  Common::GlobalHeap::Free(v3);
  return (unsigned int)KeySecurity;
}
