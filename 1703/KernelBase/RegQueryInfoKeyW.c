/*
 * XREFs of RegQueryInfoKeyW @ 0x180039BB0
 * Callers:
 *     ?EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z @ 0x18001D3C8 (-EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z.c)
 *     SHRegQueryInfoUSKeyW @ 0x1800714D0 (SHRegQueryInfoUSKeyW.c)
 *     TelpReadGroupPolicySetting @ 0x180074B40 (TelpReadGroupPolicySetting.c)
 *     TelpReadMdmSetting @ 0x180074D60 (TelpReadMdmSetting.c)
 *     RemoveExtensionProgIds @ 0x18007CB80 (RemoveExtensionProgIds.c)
 *     DeletePackageFullName @ 0x18007D058 (DeletePackageFullName.c)
 *     DuplicateKey @ 0x18007EE84 (DuplicateKey.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18003B520 (MapPredefinedHandleInternal.c)
 *     RegCloseKey @ 0x18003C780 (RegCloseKey.c)
 *     LocalBaseRegQueryInfoKey @ 0x18003CCA0 (LocalBaseRegQueryInfoKey.c)
 *     RemoveUnitFromList @ 0x180064DEC (RemoveUnitFromList.c)
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x18006B0C0 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     EnumTableRemoveKey @ 0x18007AD18 (EnumTableRemoveKey.c)
 *     IsBaseRegCloseKeyPresent @ 0x180086C68 (IsBaseRegCloseKeyPresent.c)
 */

LSTATUS __stdcall RegQueryInfoKeyW(
        HKEY hKey,
        LPWSTR lpClass,
        LPDWORD lpcchClass,
        LPDWORD lpReserved,
        LPDWORD lpcSubKeys,
        LPDWORD lpcbMaxSubKeyLen,
        LPDWORD lpcbMaxClassLen,
        LPDWORD lpcValues,
        LPDWORD lpcbMaxValueNameLen,
        LPDWORD lpcbMaxValueLen,
        LPDWORD lpcbSecurityDescriptor,
        PFILETIME lpftLastWriteTime)
{
  HKEY *v14; // rbx
  LSTATUS InfoKey; // esi
  unsigned int *v16; // r14
  LPDWORD v17; // r12
  char *v18; // rcx
  LPDWORD v19; // r13
  unsigned __int64 v20; // r15
  __int64 v21; // rcx
  DWORD v22; // ecx
  HANDLE v23; // rcx
  __int64 v24; // rdi
  DWORD v26; // eax
  _QWORD *v28; // rax
  __int64 v29; // rcx
  int v30; // eax
  __int64 ClassesEnumTableAddressInternal; // rax
  LSTATUS v32; // [rsp+50h] [rbp-98h]
  unsigned int v33; // [rsp+54h] [rbp-94h] BYREF
  DWORD v34; // [rsp+58h] [rbp-90h] BYREF
  __int64 v35; // [rsp+5Ch] [rbp-8Ch] BYREF
  DWORD v36; // [rsp+64h] [rbp-84h] BYREF
  __int64 v37; // [rsp+68h] [rbp-80h] BYREF
  unsigned int *v38; // [rsp+70h] [rbp-78h] BYREF
  int v39; // [rsp+78h] [rbp-70h] BYREF
  __int64 v40; // [rsp+80h] [rbp-68h] BYREF
  unsigned __int16 v41; // [rsp+88h] [rbp-60h] BYREF
  __int16 v42; // [rsp+8Ah] [rbp-5Eh]
  LPWSTR v43; // [rsp+90h] [rbp-58h]
  HANDLE Handle; // [rsp+98h] [rbp-50h] BYREF
  _QWORD v45[9]; // [rsp+A0h] [rbp-48h] BYREF
  HANDLE KeyHandle; // [rsp+F0h] [rbp+8h] BYREF
  LPDWORD v47; // [rsp+100h] [rbp+18h]
  __int64 v48; // [rsp+108h] [rbp+20h] BYREF

  v47 = lpcchClass;
  KeyHandle = hKey;
  v14 = 0LL;
  v36 = 0;
  v34 = 0;
  LODWORD(v37) = 0;
  LODWORD(v48) = 0;
  v35 = 0LL;
  v40 = 0LL;
  Handle = 0LL;
  v45[0] = 0LL;
  v33 = 0;
  if ( lpReserved || lpClass && !lpcchClass )
    return 87;
  InfoKey = MapPredefinedHandleInternal(hKey, &KeyHandle, &Handle, v45);
  v32 = InfoKey;
  if ( !InfoKey )
  {
    if ( !lpClass && lpcchClass )
      *lpcchClass = 0;
    v16 = &v33;
    v17 = lpcbMaxClassLen;
    if ( !lpcbMaxClassLen )
      v16 = 0LL;
    v18 = (char *)&v35 + 4;
    v19 = lpcbSecurityDescriptor;
    if ( !lpcbSecurityDescriptor )
      v18 = 0LL;
    v41 = 0;
    if ( lpcchClass && *lpcchClass )
    {
      v42 = 2 * *(_WORD *)lpcchClass;
      v43 = lpClass;
    }
    else
    {
      v42 = 0;
      v43 = 0LL;
    }
    v20 = (unsigned __int64)KeyHandle;
    if ( ((unsigned __int8)KeyHandle & 1) == 0 )
    {
      InfoKey = LocalBaseRegQueryInfoKey(
                  KeyHandle,
                  (__int64)v16,
                  (__int64)&v37,
                  (__int64)&v48,
                  (__int64)&v35,
                  (__int64)v18,
                  (__int64)&v40);
      v32 = InfoKey;
      goto LABEL_15;
    }
    if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v18) )
      goto LABEL_15;
    v16 = &v33;
    v38 = &v33;
    InfoKey = RemoteRegQueryInfoKeyWrapper(
                v20 & 0xFFFFFFFFFFFFFFFEuLL,
                &v41,
                &v36,
                &v34,
                &v33,
                &v37,
                &v48,
                &v35,
                (char *)&v35 + 4,
                &v40);
    v32 = InfoKey;
    if ( InfoKey && InfoKey != 234 || v34 <= 0x7FFF0000 )
    {
      if ( InfoKey && InfoKey != 234 || v33 <= 0x7FFF0000 )
      {
        if ( !InfoKey || InfoKey == 234 )
        {
          v21 = (unsigned int)v48;
          if ( (unsigned int)v48 > 0x7FFF0000 )
          {
            InfoKey = 13;
            v32 = 13;
            goto LABEL_35;
          }
        }
        else
        {
          v21 = (unsigned int)v48;
        }
        if ( InfoKey && InfoKey != 234 || (unsigned int)v35 <= 0x7FFF0000 )
        {
          if ( InfoKey && InfoKey != 234 || HIDWORD(v35) <= 0x7FFF0000 )
          {
            if ( InfoKey )
              goto LABEL_16;
            v39 = 0;
            if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v21)
              && !(unsigned int)BaseRegGetVersion(v20 & 0xFFFFFFFFFFFFFFFEuLL, &v39)
              && (unsigned int)(v39 - 5) > 5 )
            {
              LODWORD(v21) = 2 * v48;
              LODWORD(v35) = 2 * v35;
              goto LABEL_16;
            }
LABEL_15:
            LODWORD(v21) = v48;
LABEL_16:
            v34 >>= 1;
            if ( v16 )
              v33 >>= 1;
            v22 = (unsigned int)v21 >> 1;
            LODWORD(v48) = v22;
            if ( lpcchClass )
            {
              if ( v41 )
              {
                if ( (v41 & 0xFFFE) != 0 )
                  v26 = (v41 >> 1) - 1;
                else
                  v26 = 0;
                *lpcchClass = v26;
              }
              else
              {
                *lpcchClass = 0;
              }
            }
            if ( lpcSubKeys )
              *lpcSubKeys = v36;
            if ( lpcbMaxSubKeyLen )
              *lpcbMaxSubKeyLen = v34;
            if ( v17 )
              *v17 = v33;
            if ( lpcValues )
              *lpcValues = v37;
            if ( lpcbMaxValueNameLen )
              *lpcbMaxValueNameLen = v22;
            if ( lpcbMaxValueLen )
              *lpcbMaxValueLen = v35;
            if ( v19 )
              *v19 = HIDWORD(v35);
            if ( lpftLastWriteTime )
              *lpftLastWriteTime = (struct _FILETIME)v40;
            goto LABEL_35;
          }
          InfoKey = 13;
          v32 = 13;
        }
        else
        {
          InfoKey = 13;
          v32 = 13;
        }
      }
      else
      {
        InfoKey = 13;
        v32 = 13;
      }
    }
    else
    {
      InfoKey = 13;
      v32 = 13;
    }
  }
LABEL_35:
  v23 = Handle;
  v38 = (unsigned int *)Handle;
  if ( Handle )
  {
    if ( Handle == (HANDLE)-2147483568LL || Handle == (HANDLE)-2147483644LL || Handle == (HANDLE)-2147483552LL )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(Handle) )
        PerfRegCloseKey(&v38);
    }
    else
    {
      if ( ((unsigned __int8)Handle & 2) != 0 )
      {
        ClassesEnumTableAddressInternal = RegKrnGetClassesEnumTableAddressInternal();
        EnumTableRemoveKey(ClassesEnumTableAddressInternal, v38, 2LL);
        v23 = v38;
      }
      v30 = NtClose(v23);
      if ( v30 < 0 )
        RtlNtStatusToDosError(v30);
      else
        v38 = 0LL;
    }
  }
  v24 = v45[0];
  if ( v45[0] )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v24 + 8))-- == 1 )
    {
      v28 = *(_QWORD **)(v24 + 16);
      v29 = v28[1];
      if ( v24 != v29 || *(_QWORD *)v24 != *v28 )
      {
        v14 = (HKEY *)v24;
        *(_QWORD *)(*(_QWORD *)(v24 + 16) + 8LL) = RemoveUnitFromList(v29, v24);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v14 )
    {
      RegCloseKey(*v14);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
      return v32;
    }
  }
  return InfoKey;
}
