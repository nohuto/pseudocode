/*
 * XREFs of RegGetKeySecurity @ 0x18005F710
 * Callers:
 *     DuplicateKey @ 0x1800B3920 (DuplicateKey.c)
 *     ?IsKeyOwnedByUser@RegistryKey@Common@@SAJQEAUHKEY__@@PEAXPEA_N@Z @ 0x1800BD560 (-IsKeyOwnedByUser@RegistryKey@Common@@SAJQEAUHKEY__@@PEAXPEA_N@Z.c)
 * Callees:
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18002A1A0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     BaseRegGetUserAndMachineClass @ 0x18002AD5C (BaseRegGetUserAndMachineClass.c)
 *     MapPredefinedHandleInternal @ 0x18002D920 (MapPredefinedHandleInternal.c)
 *     RegCloseKey @ 0x18002E190 (RegCloseKey.c)
 *     IsBaseRegCloseKeyPresent @ 0x18007A574 (IsBaseRegCloseKeyPresent.c)
 *     memcpy_0 @ 0x18007D664 (memcpy_0.c)
 *     OpenPredefinedKeyForSpecialAccess @ 0x1800B34A4 (OpenPredefinedKeyForSpecialAccess.c)
 *     BaseRegGetKeySecurityOldInternal @ 0x1800CD370 (BaseRegGetKeySecurityOldInternal.c)
 */

LSTATUS __stdcall RegGetKeySecurity(
        HKEY hKey,
        SECURITY_INFORMATION SecurityInformation,
        PSECURITY_DESCRIPTOR pSecurityDescriptor,
        LPDWORD lpcbSecurityDescriptor)
{
  HKEY v6; // rdi
  HKEY v7; // rsi
  LSTATUS result; // eax
  BOOL v9; // r12d
  __int64 v10; // r8
  unsigned int v11; // r13d
  LSTATUS KeySecurity; // ebx
  NTSTATUS UserAndMachineClass; // eax
  HKEY v14; // rax
  __int64 v15; // rcx
  void *v16; // [rsp+30h] [rbp-88h] BYREF
  DWORD v17; // [rsp+38h] [rbp-80h]
  int v18; // [rsp+3Ch] [rbp-7Ch]
  size_t Size[2]; // [rsp+40h] [rbp-78h] BYREF
  LSTATUS v20; // [rsp+50h] [rbp-68h]
  HKEY v21; // [rsp+58h] [rbp-60h]
  HKEY v22; // [rsp+60h] [rbp-58h]
  __int64 v23; // [rsp+68h] [rbp-50h] BYREF
  HKEY v24; // [rsp+70h] [rbp-48h] BYREF
  HKEY v25[8]; // [rsp+78h] [rbp-40h] BYREF
  HKEY hKeya; // [rsp+C0h] [rbp+8h] BYREF
  SECURITY_INFORMATION SecurityInformationa; // [rsp+C8h] [rbp+10h]
  PSECURITY_DESCRIPTOR v28; // [rsp+D0h] [rbp+18h]
  LPDWORD v29; // [rsp+D8h] [rbp+20h]

  v29 = lpcbSecurityDescriptor;
  v28 = pSecurityDescriptor;
  SecurityInformationa = SecurityInformation;
  hKeya = hKey;
  v6 = 0LL;
  v21 = 0LL;
  v7 = 0LL;
  v22 = 0LL;
  v24 = 0LL;
  v23 = 0LL;
  if ( hKey == HKEY_PERFORMANCE_DATA )
    return 6;
  if ( !lpcbSecurityDescriptor )
    return 87;
  v9 = hKey == HKEY_CLASSES_ROOT;
  if ( ((unsigned __int64)(hKey + 0x20000000) > 7
     || (v10 = 239LL, !_bittest64(&v10, (unsigned __int64)(hKey + 0x20000000))))
    && hKey != HKEY_PERFORMANCE_TEXT
    && hKey != HKEY_PERFORMANCE_NLSTEXT
    || (SecurityInformation & 8) == 0 )
  {
    KeySecurity = MapPredefinedHandleInternal(hKey, &hKeya, &v24, (PVOID *)&v23);
    v11 = 0x2000000;
LABEL_15:
    if ( !KeySecurity )
    {
      if ( ((unsigned __int8)hKeya & 1) == 0 && (((unsigned __int8)hKeya & 2) != 0 || v9) )
      {
        UserAndMachineClass = BaseRegGetUserAndMachineClass(0LL, hKeya, v11, v25, Size);
        if ( UserAndMachineClass < 0 )
        {
          KeySecurity = RtlNtStatusToDosError(UserAndMachineClass);
          goto LABEL_47;
        }
        if ( v25[0] )
        {
          v14 = (HKEY)Size[0];
          if ( Size[0] )
          {
            v7 = (HKEY)Size[0];
            if ( v25[0] != hKeya )
              v7 = v25[0];
            v22 = v7;
            if ( v9 )
              v14 = v25[0];
            hKeya = v14;
          }
        }
      }
      v16 = pSecurityDescriptor;
      v17 = *lpcbSecurityDescriptor;
      v18 = 0;
      if ( ((unsigned __int8)hKeya & 1) != 0 )
      {
        if ( (unsigned __int8)IsBaseRegCloseKeyPresent(hKeya) )
        {
          *(_OWORD *)Size = 0LL;
          KeySecurity = SafeBaseRegGetKeySecurity(
                          (unsigned __int64)hKeya & 0xFFFFFFFFFFFFFFFEuLL,
                          SecurityInformationa,
                          &v16,
                          Size);
          v20 = KeySecurity;
          if ( !KeySecurity )
          {
            if ( LODWORD(Size[1]) <= v17 && Size[0] )
              memcpy_0(v16, (const void *)Size[0], LODWORD(Size[1]));
            else
              KeySecurity = 1783;
          }
          v17 = Size[1];
          if ( Size[0] && (unsigned __int8)IsBaseRegCloseKeyPresent(v15) )
            MIDL_user_free_Ext(Size[0]);
          if ( (!KeySecurity || KeySecurity == 234) && v17 > 0x7FFF0000
            || !KeySecurity && pSecurityDescriptor && !RtlValidSecurityDescriptor(pSecurityDescriptor) )
          {
            KeySecurity = 13;
            goto LABEL_47;
          }
        }
      }
      else
      {
        KeySecurity = BaseRegGetKeySecurityOldInternal(hKeya, SecurityInformationa);
      }
      *lpcbSecurityDescriptor = v17;
    }
LABEL_47:
    if ( v7 )
      NtClose(v7);
    if ( v6 )
      RegCloseKey(v6);
    CLOSE_LOCAL_HANDLE_INTERNAL(v24, v23);
    return KeySecurity;
  }
  v11 = 0x1000000;
  if ( (SecurityInformation & 7) != 0 )
    v11 = 16908288;
  result = OpenPredefinedKeyForSpecialAccess(hKey, v11, &hKeya);
  KeySecurity = result;
  if ( !result )
  {
    v6 = hKeya;
    v21 = hKeya;
    goto LABEL_15;
  }
  return result;
}
