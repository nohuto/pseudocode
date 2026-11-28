/*
 * XREFs of RegSetKeySecurity @ 0x180022DF0
 * Callers:
 *     ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x180003338 (-RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z.c)
 *     DuplicateKey @ 0x1800B4A50 (DuplicateKey.c)
 *     ?UpdateRegistryKeyAcls@AppXMiniRepository@@CAJPEAX00AEAVRegistryKey@Common@@@Z @ 0x1800BD420 (-UpdateRegistryKeyAcls@AppXMiniRepository@@CAJPEAX00AEAVRegistryKey@Common@@@Z.c)
 *     ?CreateMappingsRegistryKey@AppContainerRegistration@@CAJAEAVRegistryKey@Common@@PEBGPEAXPEAV23@@Z @ 0x1800BD480 (-CreateMappingsRegistryKey@AppContainerRegistration@@CAJAEAVRegistryKey@Common@@PEBGPEAXPEAV23@@.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18001F890 (MapPredefinedHandleInternal.c)
 *     RegCloseKey @ 0x180020C00 (RegCloseKey.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180021F80 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     MapSDToRpcSD @ 0x180022D50 (MapSDToRpcSD.c)
 *     LocalBaseRegSetKeySecurity @ 0x180022F64 (LocalBaseRegSetKeySecurity.c)
 *     BaseRegGetUserAndMachineClass @ 0x180056520 (BaseRegGetUserAndMachineClass.c)
 *     IsBaseRegCloseKeyPresent @ 0x18007A344 (IsBaseRegCloseKeyPresent.c)
 *     OpenPredefinedKeyForSpecialAccess @ 0x1800B45A4 (OpenPredefinedKeyForSpecialAccess.c)
 */

LSTATUS __stdcall RegSetKeySecurity(
        HKEY hKey,
        SECURITY_INFORMATION SecurityInformation,
        PSECURITY_DESCRIPTOR pSecurityDescriptor)
{
  HKEY v5; // rdi
  void *v6; // rsi
  BOOL v7; // r12d
  __int64 v8; // rdx
  LSTATUS v9; // ebx
  unsigned int v10; // r14d
  HANDLE v11; // rdx
  LSTATUS result; // eax
  NTSTATUS UserAndMachineClass; // eax
  void *v14; // rax
  LSTATUS v15; // [rsp+30h] [rbp-68h]
  __int64 v16; // [rsp+40h] [rbp-58h] BYREF
  HANDLE v17; // [rsp+48h] [rbp-50h] BYREF
  HANDLE v18; // [rsp+50h] [rbp-48h] BYREF
  void *v19; // [rsp+58h] [rbp-40h] BYREF
  PVOID P[2]; // [rsp+60h] [rbp-38h] BYREF
  HANDLE Handle; // [rsp+A0h] [rbp+8h] BYREF
  HANDLE v22; // [rsp+B8h] [rbp+20h]

  Handle = hKey;
  v5 = 0LL;
  v22 = 0LL;
  v6 = 0LL;
  v17 = 0LL;
  v16 = 0LL;
  if ( hKey == HKEY_PERFORMANCE_DATA )
    return 6;
  v7 = hKey == HKEY_CLASSES_ROOT;
  if ( hKey != HKEY_PERFORMANCE_TEXT
    && ((unsigned __int64)(hKey + 0x20000000) > 7
     || (v8 = 239LL, !_bittest64(&v8, (unsigned __int64)(hKey + 0x20000000))))
    && hKey != HKEY_PERFORMANCE_NLSTEXT
    || (SecurityInformation & 8) == 0 )
  {
    v9 = MapPredefinedHandleInternal(hKey, (HKEY *)&Handle, &v17, (PVOID *)&v16);
    v10 = 0x2000000;
    v11 = Handle;
    goto LABEL_7;
  }
  v10 = 50331648;
  if ( (SecurityInformation & 4) != 0 )
  {
    v10 = 50593792;
  }
  else if ( (SecurityInformation & 1) != 0 )
  {
    v10 = 50855936;
  }
  result = OpenPredefinedKeyForSpecialAccess(hKey, v10, &Handle);
  v9 = result;
  if ( !result )
  {
    v11 = Handle;
    v5 = (HKEY)Handle;
    v22 = Handle;
LABEL_7:
    if ( !v9 )
    {
      if ( ((unsigned __int8)v11 & 1) != 0 || ((unsigned __int8)v11 & 2) == 0 && !v7 )
      {
LABEL_11:
        P[0] = 0LL;
        v9 = MapSDToRpcSD(pSecurityDescriptor, (__int64)P);
        v15 = v9;
        if ( !v9 )
        {
          if ( ((unsigned __int8)Handle & 1) != 0 )
          {
            if ( (unsigned __int8)IsBaseRegCloseKeyPresent(Handle) )
              v15 = BaseRegSetKeySecurity((unsigned __int64)Handle & 0xFFFFFFFFFFFFFFFEuLL, SecurityInformation, P);
          }
          else
          {
            v15 = LocalBaseRegSetKeySecurity(Handle, SecurityInformation);
          }
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P[0]);
          if ( v6 )
            NtClose(v6);
          v9 = v15;
        }
        goto LABEL_17;
      }
      UserAndMachineClass = BaseRegGetUserAndMachineClass(0LL, v11, v10, &v18, &v19);
      if ( UserAndMachineClass >= 0 )
      {
        if ( v18 )
        {
          v14 = v19;
          if ( v19 )
          {
            v6 = v19;
            if ( v18 != Handle )
              v6 = v18;
            if ( v7 )
              v14 = v18;
            Handle = v14;
          }
        }
        goto LABEL_11;
      }
      v9 = RtlNtStatusToDosError(UserAndMachineClass);
    }
LABEL_17:
    if ( v5 )
      RegCloseKey(v5);
    CLOSE_LOCAL_HANDLE_INTERNAL(v17, v16);
    return v9;
  }
  return result;
}
