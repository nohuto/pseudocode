/*
 * XREFs of RegQueryInfoKeyW @ 0x18002B350
 * Callers:
 *     SHRegQueryInfoUSKeyW @ 0x18006EEB0 (SHRegQueryInfoUSKeyW.c)
 *     DuplicateKey @ 0x1800B3920 (DuplicateKey.c)
 *     TelpReadUsersGroupPolicySetting @ 0x1800BF968 (TelpReadUsersGroupPolicySetting.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18002D920 (MapPredefinedHandleInternal.c)
 *     RegCloseKey @ 0x18002E190 (RegCloseKey.c)
 *     LocalBaseRegQueryInfoKey @ 0x18002E35C (LocalBaseRegQueryInfoKey.c)
 *     EnumTableRemoveKey @ 0x18003096C (EnumTableRemoveKey.c)
 *     RemoveUnitFromList @ 0x180064BE0 (RemoveUnitFromList.c)
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x180069AE0 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x18007A574 (IsBaseRegCloseKeyPresent.c)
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
  LSTATUS InfoKey; // edi
  unsigned int *v15; // r15
  LPDWORD v16; // r12
  unsigned int *v17; // rcx
  LPDWORD v18; // r13
  unsigned __int64 v19; // r14
  HANDLE v20; // rcx
  HKEY *v21; // r14
  __int64 v22; // rsi
  DWORD v24; // eax
  int v25; // eax
  _QWORD *v27; // rax
  __int64 v28; // rcx
  __int64 ClassesEnumTableAddressInternal; // rax
  LSTATUS v30; // [rsp+50h] [rbp-98h]
  unsigned int v31; // [rsp+54h] [rbp-94h] BYREF
  DWORD v32; // [rsp+58h] [rbp-90h] BYREF
  DWORD v33; // [rsp+5Ch] [rbp-8Ch] BYREF
  unsigned int v34; // [rsp+60h] [rbp-88h] BYREF
  DWORD v35; // [rsp+64h] [rbp-84h] BYREF
  DWORD v36; // [rsp+68h] [rbp-80h] BYREF
  unsigned int *v37; // [rsp+70h] [rbp-78h] BYREF
  int v38; // [rsp+78h] [rbp-70h] BYREF
  struct _FILETIME v39; // [rsp+80h] [rbp-68h] BYREF
  unsigned __int16 v40; // [rsp+88h] [rbp-60h] BYREF
  __int16 v41; // [rsp+8Ah] [rbp-5Eh]
  LPWSTR v42; // [rsp+90h] [rbp-58h]
  HANDLE Handle; // [rsp+98h] [rbp-50h] BYREF
  __int64 v44[9]; // [rsp+A0h] [rbp-48h] BYREF
  HKEY v45; // [rsp+F0h] [rbp+8h] BYREF
  LPDWORD v46; // [rsp+100h] [rbp+18h]
  DWORD v47; // [rsp+108h] [rbp+20h] BYREF

  v46 = lpcchClass;
  v45 = hKey;
  v35 = 0;
  v32 = 0;
  v36 = 0;
  v47 = 0;
  v33 = 0;
  v39 = 0LL;
  Handle = 0LL;
  v44[0] = 0LL;
  v31 = 0;
  v34 = 0;
  if ( lpReserved || lpClass && !lpcchClass )
    return 87;
  InfoKey = MapPredefinedHandleInternal(hKey, &v45, &Handle, v44);
  v30 = InfoKey;
  if ( !InfoKey )
  {
    if ( !lpClass && lpcchClass )
      *lpcchClass = 0;
    v15 = &v31;
    v16 = lpcbMaxClassLen;
    if ( !lpcbMaxClassLen )
      v15 = 0LL;
    v17 = &v34;
    v18 = lpcbSecurityDescriptor;
    if ( !lpcbSecurityDescriptor )
      v17 = 0LL;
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
    v19 = (unsigned __int64)v45;
    if ( ((unsigned __int8)v45 & 1) == 0 )
    {
      InfoKey = LocalBaseRegQueryInfoKey(
                  (_DWORD)v45,
                  (unsigned int)&v40,
                  (unsigned int)&v35,
                  (unsigned int)&v32,
                  (__int64)v15,
                  (__int64)&v36,
                  (__int64)&v47,
                  (__int64)&v33,
                  (__int64)v17,
                  (__int64)&v39);
      v30 = InfoKey;
LABEL_15:
      v32 >>= 1;
      if ( v15 )
        v31 >>= 1;
      v47 >>= 1;
      if ( lpcchClass )
      {
        if ( v40 )
        {
          if ( (v40 & 0xFFFE) != 0 )
            v24 = (v40 >> 1) - 1;
          else
            v24 = 0;
          *lpcchClass = v24;
        }
        else
        {
          *lpcchClass = 0;
        }
      }
      if ( lpcSubKeys )
        *lpcSubKeys = v35;
      if ( lpcbMaxSubKeyLen )
        *lpcbMaxSubKeyLen = v32;
      if ( v16 )
        *v16 = v31;
      if ( lpcValues )
        *lpcValues = v36;
      if ( lpcbMaxValueNameLen )
        *lpcbMaxValueNameLen = v47;
      if ( lpcbMaxValueLen )
        *lpcbMaxValueLen = v33;
      if ( v18 )
        *v18 = v34;
      if ( lpftLastWriteTime )
        *lpftLastWriteTime = v39;
      goto LABEL_34;
    }
    if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v17) )
      goto LABEL_15;
    v15 = &v31;
    v37 = &v31;
    InfoKey = RemoteRegQueryInfoKeyWrapper(
                v19 & 0xFFFFFFFFFFFFFFFEuLL,
                &v40,
                &v35,
                &v32,
                &v31,
                &v36,
                &v47,
                &v33,
                &v34,
                &v39);
    v30 = InfoKey;
    if ( (InfoKey && InfoKey != 234 || v32 <= 0x7FFF0000)
      && (InfoKey && InfoKey != 234 || v31 <= 0x7FFF0000)
      && (InfoKey && InfoKey != 234 || v47 <= 0x7FFF0000)
      && (InfoKey && InfoKey != 234 || v33 <= 0x7FFF0000)
      && (InfoKey && InfoKey != 234 || v34 <= 0x7FFF0000) )
    {
      if ( !InfoKey )
      {
        v38 = 0;
        if ( (unsigned __int8)IsBaseRegCloseKeyPresent(2147418112LL) )
        {
          if ( !(unsigned int)BaseRegGetVersion(v19 & 0xFFFFFFFFFFFFFFFEuLL, &v38) && (unsigned int)(v38 - 5) > 5 )
          {
            v47 *= 2;
            v33 *= 2;
          }
        }
      }
      goto LABEL_15;
    }
    InfoKey = 13;
    v30 = 13;
  }
LABEL_34:
  v20 = Handle;
  v37 = (unsigned int *)Handle;
  v21 = 0LL;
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
        v20 = v37;
      }
      v25 = NtClose(v20);
      if ( v25 < 0 )
        RtlNtStatusToDosError(v25);
      else
        v37 = 0LL;
    }
  }
  v22 = v44[0];
  if ( v44[0] )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v22 + 8))-- == 1 )
    {
      v27 = *(_QWORD **)(v22 + 16);
      v28 = v27[1];
      if ( v22 != v28 || *(_QWORD *)v22 != *v27 )
      {
        v21 = (HKEY *)v22;
        *(_QWORD *)(*(_QWORD *)(v22 + 16) + 8LL) = RemoveUnitFromList(v28, v22);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v21 )
    {
      RegCloseKey(*v21);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v21);
      return v30;
    }
  }
  return InfoKey;
}
