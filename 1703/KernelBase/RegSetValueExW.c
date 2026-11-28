/*
 * XREFs of RegSetValueExW @ 0x180042390
 * Callers:
 *     ?WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x180004C44 (-WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z @ 0x180015D78 (-SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z.c)
 *     ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z @ 0x1800182F0 (-WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z.c)
 *     ?SetStringValue@RegistryKey@Common@@QEAAJPEBG0K@Z @ 0x18001D348 (-SetStringValue@RegistryKey@Common@@QEAAJPEBG0K@Z.c)
 *     ?SetStringValue@RegistryKey@Common@@QEAAJPEBGAEBUCOMMON_STRING@2@K@Z @ 0x18001D55C (-SetStringValue@RegistryKey@Common@@QEAAJPEBGAEBUCOMMON_STRING@2@K@Z.c)
 *     RegSetKeyValueW @ 0x1800422C0 (RegSetKeyValueW.c)
 *     SHRegWriteUSValueW @ 0x18006B180 (SHRegWriteUSValueW.c)
 *     ?UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z @ 0x18006F800 (-UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z.c)
 *     IncrementPackageStatusVersion @ 0x180073540 (IncrementPackageStatusVersion.c)
 *     UpdatePackageStatus @ 0x180075120 (UpdatePackageStatus.c)
 *     DuplicateKey @ 0x18007EE84 (DuplicateKey.c)
 *     AddPackageToFamilyXref @ 0x18007FC90 (AddPackageToFamilyXref.c)
 *     ?SetStateVersion@StateSpace@@QEAAJI@Z @ 0x1800C8724 (-SetStateVersion@StateSpace@@QEAAJI@Z.c)
 *     ?WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z @ 0x1800C8EA0 (-WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z.c)
 *     ?Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z @ 0x1800C90DC (-Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z.c)
 *     ?SerializeCapabilitiesAndAttributes@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@QEAU_SID_AND_ATTRIBUTES@@K@Z @ 0x1800CF968 (-SerializeCapabilitiesAndAttributes@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@QEAU_SID_AN.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18003B520 (MapPredefinedHandleInternal.c)
 *     RegCloseKey @ 0x18003C780 (RegCloseKey.c)
 *     LocalBaseRegSetValue @ 0x1800425D4 (LocalBaseRegSetValue.c)
 *     RemoveUnitFromList @ 0x180064DEC (RemoveUnitFromList.c)
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x18006B0C0 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     EnumTableRemoveKey @ 0x18007AD18 (EnumTableRemoveKey.c)
 *     IsBaseRegCloseKeyPresent @ 0x180086C68 (IsBaseRegCloseKeyPresent.c)
 *     memcpy_0 @ 0x180089248 (memcpy_0.c)
 */

LSTATUS __stdcall RegSetValueExW(
        HKEY hKey,
        LPCWSTR lpValueName,
        DWORD Reserved,
        DWORD dwType,
        const BYTE *lpData,
        DWORD cbData)
{
  BYTE *v10; // rsi
  ULONG v11; // r12d
  __int64 v12; // rdx
  const BYTE *v13; // r15
  __int64 v14; // rax
  __int64 v15; // rcx
  int inited; // eax
  __int64 v17; // rcx
  unsigned __int64 v18; // r14
  ULONG v19; // eax
  HKEY v20; // rcx
  HKEY *v21; // rsi
  HKEY *v22; // rdi
  unsigned __int64 v24; // r8
  size_t v25; // r14
  unsigned __int64 v26; // rax
  BYTE *Heap; // rax
  __int64 ClassesEnumTableAddressInternal; // rax
  int v29; // eax
  HKEY *v31; // rax
  HKEY *v32; // rcx
  LSTATUS v33; // [rsp+30h] [rbp-58h]
  HANDLE Handle; // [rsp+38h] [rbp-50h] BYREF
  HKEY v35; // [rsp+40h] [rbp-48h] BYREF
  HKEY *v36; // [rsp+48h] [rbp-40h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-38h] BYREF
  HANDLE KeyHandle; // [rsp+90h] [rbp+8h] BYREF
  DWORD v39; // [rsp+A8h] [rbp+20h]

  v39 = dwType;
  KeyHandle = hKey;
  v35 = 0LL;
  v36 = 0LL;
  v10 = 0LL;
  Handle = 0LL;
  if ( hKey == HKEY_PERFORMANCE_DATA )
    return 6;
  if ( ((unsigned __int64)(hKey + 536870892) & 0xFFFFFFFFFFFFFFEFuLL) == 0 )
  {
    if ( (unsigned __int8)IsBaseRegCloseKeyPresent(hKey) )
      return PerfRegSetValue(hKey, lpValueName, Reserved, dwType, lpData, cbData);
    return 6;
  }
  if ( Reserved )
    return 87;
  v33 = MapPredefinedHandleInternal(hKey, (HKEY *)&KeyHandle, &v35, (PVOID *)&v36);
  if ( v33 )
    goto LABEL_19;
  v11 = cbData;
  v12 = cbData >> 1;
  if ( (cbData & 1) == 0 && (dwType - 1 <= 1 || dwType == 7) )
  {
    v13 = lpData;
    if ( lpData )
    {
      if ( (_DWORD)v12 )
      {
        v24 = (unsigned __int64)&lpData[2 * (unsigned int)(v12 - 1)];
        if ( *(_WORD *)v24 )
        {
          v25 = 2 * v12;
          v26 = (unsigned __int64)&lpData[2 * v12];
          if ( ((v26 ^ v24) & 0xFFFFFFFFFFFFF000uLL) == 0 && !*(_WORD *)v26 )
          {
            Heap = (BYTE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, cbData + 2LL);
            v10 = Heap;
            Handle = Heap;
            if ( !Heap )
            {
              v33 = 8;
              goto LABEL_19;
            }
            memcpy_0(Heap, v13, v25);
            *(_WORD *)&v10[v25] = 0;
            v11 += 2;
            v13 = v10;
          }
        }
      }
    }
  }
  else
  {
    v13 = lpData;
  }
  if ( lpValueName )
  {
    v14 = -1LL;
    v15 = -1LL;
    do
      ++v15;
    while ( lpValueName[v15] );
    if ( (unsigned __int64)(2 * v15) > 0xFFFF )
    {
      v33 = 87;
      goto LABEL_19;
    }
    do
      ++v14;
    while ( lpValueName[v14] );
    DestinationString.Length = 2 * v14;
  }
  inited = RtlInitUnicodeStringEx(&DestinationString, lpValueName);
  if ( inited < 0 )
  {
    v19 = RtlNtStatusToDosError(inited);
  }
  else
  {
    DestinationString.Length += 2;
    v18 = (unsigned __int64)KeyHandle;
    if ( ((unsigned __int8)KeyHandle & 1) != 0 )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v17) )
        v33 = BaseRegSetValue(v18 & 0xFFFFFFFFFFFFFFFEuLL, &DestinationString, v39, v13, v11);
      goto LABEL_19;
    }
    v19 = LocalBaseRegSetValue(KeyHandle, &DestinationString, v11);
  }
  v33 = v19;
LABEL_19:
  if ( v10 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
  v20 = v35;
  Handle = v35;
  v21 = 0LL;
  if ( v35 )
  {
    if ( v35 == HKEY_PERFORMANCE_DATA || v35 == HKEY_PERFORMANCE_TEXT || v35 == HKEY_PERFORMANCE_NLSTEXT )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v35) )
        PerfRegCloseKey(&Handle);
    }
    else
    {
      if ( ((unsigned __int8)v35 & 2) != 0 )
      {
        ClassesEnumTableAddressInternal = RegKrnGetClassesEnumTableAddressInternal(v35);
        EnumTableRemoveKey(ClassesEnumTableAddressInternal, Handle, 2LL);
        v20 = (HKEY)Handle;
      }
      v29 = NtClose(v20);
      if ( v29 < 0 )
        RtlNtStatusToDosError(v29);
      else
        Handle = 0LL;
    }
  }
  v22 = v36;
  if ( v36 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*((_DWORD *)v22 + 2))-- == 1 )
    {
      v31 = (HKEY *)v22[2];
      v32 = (HKEY *)v31[1];
      if ( v22 != v32 || *v22 != *v31 )
      {
        v21 = v22;
        *((_QWORD *)v22[2] + 1) = RemoveUnitFromList(v32, v22);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v21 )
    {
      RegCloseKey(*v21);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v21);
    }
  }
  return v33;
}
