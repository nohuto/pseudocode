/*
 * XREFs of RegQueryInfoKeyW @ 0x18003DD80
 * Callers:
 *     RemoveExtensionProgIds @ 0x180008820 (RemoveExtensionProgIds.c)
 *     DeletePackageFullName @ 0x180008C58 (DeletePackageFullName.c)
 *     ?EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z @ 0x18004D9F0 (-EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z.c)
 *     SHRegQueryInfoUSKeyW @ 0x180078BF0 (SHRegQueryInfoUSKeyW.c)
 *     TelpReadGroupPolicySetting @ 0x18007A400 (TelpReadGroupPolicySetting.c)
 *     TelpReadMdmSetting @ 0x18007A620 (TelpReadMdmSetting.c)
 *     DuplicateKey @ 0x1800C9168 (DuplicateKey.c)
 * Callees:
 *     EnumTableRemoveKey @ 0x18001FFF8 (EnumTableRemoveKey.c)
 *     MapPredefinedHandleInternal @ 0x18003F500 (MapPredefinedHandleInternal.c)
 *     RegCloseKey @ 0x180040530 (RegCloseKey.c)
 *     LocalBaseRegQueryInfoKey @ 0x180040910 (LocalBaseRegQueryInfoKey.c)
 *     RemoveUnitFromList @ 0x180069D74 (RemoveUnitFromList.c)
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x180072A90 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800843EC (IsBaseRegCloseKeyPresent.c)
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
  LPDWORD v15; // rdx
  LSTATUS InfoKey; // esi
  unsigned int *v17; // r14
  LPDWORD v18; // r12
  char *v19; // rcx
  LPDWORD v20; // r13
  unsigned __int64 v21; // r15
  __int64 v22; // rcx
  DWORD v23; // ecx
  HANDLE v24; // rcx
  __int64 v25; // rdi
  DWORD v27; // eax
  _QWORD *v29; // rax
  __int64 v30; // rcx
  int v31; // eax
  __int64 ClassesEnumTableAddressInternal; // rax
  LSTATUS v33; // [rsp+50h] [rbp-98h]
  unsigned int v34; // [rsp+54h] [rbp-94h] BYREF
  DWORD v35; // [rsp+58h] [rbp-90h] BYREF
  __int64 v36; // [rsp+5Ch] [rbp-8Ch] BYREF
  DWORD v37; // [rsp+64h] [rbp-84h] BYREF
  __int64 v38; // [rsp+68h] [rbp-80h] BYREF
  unsigned int *v39; // [rsp+70h] [rbp-78h] BYREF
  int v40; // [rsp+78h] [rbp-70h] BYREF
  __int64 v41; // [rsp+80h] [rbp-68h] BYREF
  unsigned __int16 v42; // [rsp+88h] [rbp-60h] BYREF
  __int16 v43; // [rsp+8Ah] [rbp-5Eh]
  LPWSTR v44; // [rsp+90h] [rbp-58h]
  HANDLE Handle; // [rsp+98h] [rbp-50h] BYREF
  _QWORD v46[9]; // [rsp+A0h] [rbp-48h] BYREF
  HANDLE KeyHandle; // [rsp+F0h] [rbp+8h] BYREF
  LPDWORD v48; // [rsp+100h] [rbp+18h]
  __int64 v49; // [rsp+108h] [rbp+20h] BYREF

  v48 = lpcchClass;
  KeyHandle = hKey;
  v14 = 0LL;
  v37 = 0;
  v35 = 0;
  LODWORD(v38) = 0;
  LODWORD(v49) = 0;
  v36 = 0LL;
  v41 = 0LL;
  Handle = 0LL;
  v46[0] = 0LL;
  v34 = 0;
  if ( lpReserved || lpClass && !lpcchClass )
    return 87;
  InfoKey = MapPredefinedHandleInternal(hKey, &KeyHandle, &Handle, v46);
  v33 = InfoKey;
  if ( !InfoKey )
  {
    if ( !lpClass && lpcchClass )
      *lpcchClass = 0;
    v17 = &v34;
    v18 = lpcbMaxClassLen;
    if ( !lpcbMaxClassLen )
      v17 = 0LL;
    v19 = (char *)&v36 + 4;
    v20 = lpcbSecurityDescriptor;
    if ( !lpcbSecurityDescriptor )
      v19 = 0LL;
    v42 = 0;
    if ( lpcchClass && *lpcchClass )
    {
      v43 = 2 * *(_WORD *)lpcchClass;
      v44 = lpClass;
    }
    else
    {
      v43 = 0;
      v44 = 0LL;
    }
    v21 = (unsigned __int64)KeyHandle;
    if ( ((unsigned __int8)KeyHandle & 1) == 0 )
    {
      InfoKey = LocalBaseRegQueryInfoKey(
                  KeyHandle,
                  (__int64)v17,
                  (__int64)&v38,
                  (__int64)&v49,
                  (__int64)&v36,
                  (__int64)v19,
                  (__int64)&v41);
      v33 = InfoKey;
      goto LABEL_15;
    }
    if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v19) )
      goto LABEL_15;
    v17 = &v34;
    v39 = &v34;
    InfoKey = RemoteRegQueryInfoKeyWrapper(
                v21 & 0xFFFFFFFFFFFFFFFEuLL,
                &v42,
                &v37,
                &v35,
                &v34,
                &v38,
                &v49,
                &v36,
                (char *)&v36 + 4,
                &v41);
    v33 = InfoKey;
    if ( InfoKey && InfoKey != 234 || v35 <= 0x7FFF0000 )
    {
      if ( InfoKey && InfoKey != 234 || v34 <= 0x7FFF0000 )
      {
        if ( !InfoKey || InfoKey == 234 )
        {
          v22 = (unsigned int)v49;
          if ( (unsigned int)v49 > 0x7FFF0000 )
          {
            InfoKey = 13;
            v33 = 13;
            goto LABEL_35;
          }
        }
        else
        {
          v22 = (unsigned int)v49;
        }
        if ( InfoKey && InfoKey != 234 || (unsigned int)v36 <= 0x7FFF0000 )
        {
          if ( InfoKey && InfoKey != 234 || HIDWORD(v36) <= 0x7FFF0000 )
          {
            if ( InfoKey )
              goto LABEL_16;
            v40 = 0;
            if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v22)
              && !(unsigned int)BaseRegGetVersion(v21 & 0xFFFFFFFFFFFFFFFEuLL, &v40)
              && (unsigned int)(v40 - 5) > 5 )
            {
              LODWORD(v22) = 2 * v49;
              LODWORD(v36) = 2 * v36;
              goto LABEL_16;
            }
LABEL_15:
            LODWORD(v22) = v49;
LABEL_16:
            v35 >>= 1;
            if ( v17 )
              v34 >>= 1;
            v23 = (unsigned int)v22 >> 1;
            LODWORD(v49) = v23;
            if ( lpcchClass )
            {
              if ( v42 )
              {
                if ( (v42 & 0xFFFE) != 0 )
                  v27 = (v42 >> 1) - 1;
                else
                  v27 = 0;
                *lpcchClass = v27;
              }
              else
              {
                *lpcchClass = 0;
              }
            }
            if ( lpcSubKeys )
              *lpcSubKeys = v37;
            if ( lpcbMaxSubKeyLen )
              *lpcbMaxSubKeyLen = v35;
            if ( v18 )
              *v18 = v34;
            v15 = lpcValues;
            if ( lpcValues )
              *lpcValues = v38;
            if ( lpcbMaxValueNameLen )
              *lpcbMaxValueNameLen = v23;
            if ( lpcbMaxValueLen )
              *lpcbMaxValueLen = v36;
            if ( v20 )
              *v20 = HIDWORD(v36);
            if ( lpftLastWriteTime )
              *lpftLastWriteTime = (struct _FILETIME)v41;
            goto LABEL_35;
          }
          InfoKey = 13;
          v33 = 13;
        }
        else
        {
          InfoKey = 13;
          v33 = 13;
        }
      }
      else
      {
        InfoKey = 13;
        v33 = 13;
      }
    }
    else
    {
      InfoKey = 13;
      v33 = 13;
    }
  }
LABEL_35:
  v24 = Handle;
  v39 = (unsigned int *)Handle;
  if ( Handle )
  {
    if ( Handle == (HANDLE)-2147483568LL || Handle == (HANDLE)-2147483644LL || Handle == (HANDLE)-2147483552LL )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(Handle) )
        PerfRegCloseKey(&v39);
    }
    else
    {
      if ( ((unsigned __int8)Handle & 2) != 0 )
      {
        ClassesEnumTableAddressInternal = RegKrnGetClassesEnumTableAddressInternal(Handle, v15);
        EnumTableRemoveKey(ClassesEnumTableAddressInternal, (__int64)v39, 2);
        v24 = v39;
      }
      v31 = NtClose(v24);
      if ( v31 < 0 )
        RtlNtStatusToDosError(v31);
      else
        v39 = 0LL;
    }
  }
  v25 = v46[0];
  if ( v46[0] )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v25 + 8))-- == 1 )
    {
      v29 = *(_QWORD **)(v25 + 16);
      v30 = v29[1];
      if ( v25 != v30 || *(_QWORD *)v25 != *v29 )
      {
        v14 = (HKEY *)v25;
        *(_QWORD *)(*(_QWORD *)(v25 + 16) + 8LL) = RemoveUnitFromList(v30, v25);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v14 )
    {
      RegCloseKey(*v14);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
      return v33;
    }
  }
  return InfoKey;
}
