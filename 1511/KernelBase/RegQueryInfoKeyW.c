/*
 * XREFs of RegQueryInfoKeyW @ 0x18001DE70
 * Callers:
 *     SHRegQueryInfoUSKeyW @ 0x18006C640 (SHRegQueryInfoUSKeyW.c)
 *     DuplicateKey @ 0x1800B4A50 (DuplicateKey.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18001F890 (MapPredefinedHandleInternal.c)
 *     RegCloseKey @ 0x180020C00 (RegCloseKey.c)
 *     LocalBaseRegQueryInfoKey @ 0x180020E80 (LocalBaseRegQueryInfoKey.c)
 *     EnumTableRemoveKey @ 0x180022720 (EnumTableRemoveKey.c)
 *     RemoveUnitFromList @ 0x180060410 (RemoveUnitFromList.c)
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x180067920 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x18007A344 (IsBaseRegCloseKeyPresent.c)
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
  unsigned int *v15; // r13
  LSTATUS InfoKey; // esi
  LPDWORD v17; // r14
  LPDWORD v18; // r12
  char *v19; // rcx
  unsigned __int64 v20; // r15
  __int64 v21; // rcx
  DWORD v22; // ecx
  HANDLE v23; // rcx
  __int64 v24; // rdi
  DWORD v26; // eax
  int v27; // eax
  _QWORD *v29; // rax
  __int64 v30; // rcx
  __int64 ClassesEnumTableAddressInternal; // rax
  LSTATUS v32; // [rsp+50h] [rbp-98h]
  unsigned int v33; // [rsp+54h] [rbp-94h] BYREF
  DWORD v34; // [rsp+58h] [rbp-90h] BYREF
  __int64 v35; // [rsp+5Ch] [rbp-8Ch] BYREF
  __int64 v36; // [rsp+64h] [rbp-84h] BYREF
  unsigned int *v37; // [rsp+70h] [rbp-78h] BYREF
  int v38; // [rsp+78h] [rbp-70h] BYREF
  __int64 v39; // [rsp+80h] [rbp-68h] BYREF
  unsigned __int16 v40; // [rsp+88h] [rbp-60h] BYREF
  __int16 v41; // [rsp+8Ah] [rbp-5Eh]
  LPWSTR v42; // [rsp+90h] [rbp-58h]
  HANDLE Handle; // [rsp+98h] [rbp-50h] BYREF
  _QWORD v44[9]; // [rsp+A0h] [rbp-48h] BYREF
  HANDLE KeyHandle; // [rsp+F0h] [rbp+8h] BYREF
  LPDWORD v46; // [rsp+100h] [rbp+18h]
  __int64 v47; // [rsp+108h] [rbp+20h] BYREF

  v46 = lpcchClass;
  KeyHandle = hKey;
  v14 = 0LL;
  v34 = 0;
  v36 = 0LL;
  LODWORD(v47) = 0;
  v35 = 0LL;
  v39 = 0LL;
  Handle = 0LL;
  v44[0] = 0LL;
  v33 = 0;
  v15 = 0LL;
  if ( lpReserved || lpClass && !lpcchClass )
    return 87;
  InfoKey = MapPredefinedHandleInternal(hKey, &KeyHandle, &Handle, v44);
  v32 = InfoKey;
  if ( !InfoKey )
  {
    if ( !lpClass && lpcchClass )
      *lpcchClass = 0;
    v17 = lpcbMaxClassLen;
    if ( lpcbMaxClassLen )
      v15 = &v33;
    v18 = lpcbSecurityDescriptor;
    if ( lpcbSecurityDescriptor )
      v19 = (char *)&v35 + 4;
    else
      v19 = 0LL;
    v40 = 0;
    if ( lpcchClass && *lpcchClass )
    {
      v41 = 2 * *(_WORD *)lpcchClass;
      v42 = lpClass;
    }
    else
    {
      v41 = 0;
      v42 = 0LL;
    }
    v20 = (unsigned __int64)KeyHandle;
    if ( ((unsigned __int8)KeyHandle & 1) == 0 )
    {
      InfoKey = LocalBaseRegQueryInfoKey(
                  KeyHandle,
                  (__int64)v15,
                  (__int64)&v36,
                  (__int64)&v47,
                  (__int64)&v35,
                  (__int64)v19,
                  (__int64)&v39);
      v32 = InfoKey;
      goto LABEL_15;
    }
    if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v19) )
      goto LABEL_15;
    v15 = &v33;
    v37 = &v33;
    InfoKey = RemoteRegQueryInfoKeyWrapper(
                v20 & 0xFFFFFFFFFFFFFFFEuLL,
                &v40,
                (char *)&v36 + 4,
                &v34,
                &v33,
                &v36,
                &v47,
                &v35,
                (char *)&v35 + 4,
                &v39);
    v32 = InfoKey;
    if ( InfoKey && InfoKey != 234 || v34 <= 0x7FFF0000 )
    {
      if ( InfoKey && InfoKey != 234 || v33 <= 0x7FFF0000 )
      {
        if ( !InfoKey || InfoKey == 234 )
        {
          v21 = (unsigned int)v47;
          if ( (unsigned int)v47 > 0x7FFF0000 )
          {
            InfoKey = 13;
            v32 = 13;
            goto LABEL_35;
          }
        }
        else
        {
          v21 = (unsigned int)v47;
        }
        if ( InfoKey && InfoKey != 234 || (unsigned int)v35 <= 0x7FFF0000 )
        {
          if ( InfoKey && InfoKey != 234 || HIDWORD(v35) <= 0x7FFF0000 )
          {
            if ( InfoKey )
              goto LABEL_16;
            v38 = 0;
            if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v21)
              && !(unsigned int)BaseRegGetVersion(v20 & 0xFFFFFFFFFFFFFFFEuLL, &v38)
              && (unsigned int)(v38 - 5) > 5 )
            {
              LODWORD(v21) = 2 * v47;
              LODWORD(v35) = 2 * v35;
              goto LABEL_16;
            }
LABEL_15:
            LODWORD(v21) = v47;
LABEL_16:
            v34 >>= 1;
            if ( v15 )
              v33 >>= 1;
            v22 = (unsigned int)v21 >> 1;
            LODWORD(v47) = v22;
            if ( lpcchClass )
            {
              if ( v40 )
              {
                if ( (v40 & 0xFFFE) != 0 )
                  v26 = (v40 >> 1) - 1;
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
              *lpcSubKeys = HIDWORD(v36);
            if ( lpcbMaxSubKeyLen )
              *lpcbMaxSubKeyLen = v34;
            if ( v17 )
              *v17 = v33;
            if ( lpcValues )
              *lpcValues = v36;
            if ( lpcbMaxValueNameLen )
              *lpcbMaxValueNameLen = v22;
            if ( lpcbMaxValueLen )
              *lpcbMaxValueLen = v35;
            if ( v18 )
              *v18 = HIDWORD(v35);
            if ( lpftLastWriteTime )
              *lpftLastWriteTime = (struct _FILETIME)v39;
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
  v37 = (unsigned int *)Handle;
  if ( Handle )
  {
    if ( Handle == (HANDLE)-2147483644LL || Handle == (HANDLE)-2147483568LL || Handle == (HANDLE)-2147483552LL )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(Handle) )
        PerfRegCloseKey(&v37);
    }
    else
    {
      if ( ((unsigned __int8)Handle & 2) != 0 )
      {
        ClassesEnumTableAddressInternal = RegKrnGetClassesEnumTableAddressInternal();
        EnumTableRemoveKey(ClassesEnumTableAddressInternal, v37, 2LL);
        v23 = v37;
      }
      v27 = NtClose(v23);
      if ( v27 < 0 )
        RtlNtStatusToDosError(v27);
      else
        v37 = 0LL;
    }
  }
  v24 = v44[0];
  if ( v44[0] )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v24 + 8))-- == 1 )
    {
      v29 = *(_QWORD **)(v24 + 16);
      v30 = v29[1];
      if ( v24 != v30 || *(_QWORD *)v24 != *v29 )
      {
        v14 = (HKEY *)v24;
        *(_QWORD *)(*(_QWORD *)(v24 + 16) + 8LL) = RemoveUnitFromList(v30, v24);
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
