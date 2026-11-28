/*
 * XREFs of RegCreateKeyExInternalW @ 0x18003BA20
 * Callers:
 *     AddPackageToFamilyXref @ 0x180002A50 (AddPackageToFamilyXref.c)
 *     ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x180003DC0 (-CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z.c)
 *     UpdatePackageStatus @ 0x180007A20 (UpdatePackageStatus.c)
 *     ?CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK@Z @ 0x1800091C8 (-CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK.c)
 *     ?Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x180009258 (-Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     RegSetKeyValueW @ 0x18001EC10 (RegSetKeyValueW.c)
 *     RegCreateKeyExW @ 0x180038DC0 (RegCreateKeyExW.c)
 *     ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z @ 0x18003A9E4 (-CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z.c)
 *     ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z @ 0x18003AF54 (-WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z.c)
 *     ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x18005053C (-GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x18006D3C8 (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 *     ?_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z @ 0x180076088 (-_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z.c)
 *     ?_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z @ 0x1800B3ECC (-_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z.c)
 *     DuplicateKey @ 0x1800C9168 (DuplicateKey.c)
 *     ?Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z @ 0x1800CE670 (-Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z.c)
 * Callees:
 *     MapSAToRpcSA @ 0x18001E2C0 (MapSAToRpcSA.c)
 *     EnumTableRemoveKey @ 0x18001FFF8 (EnumTableRemoveKey.c)
 *     LocalBaseRegCreateKey @ 0x18003BCE0 (LocalBaseRegCreateKey.c)
 *     MapPredefinedHandleInternal @ 0x18003F500 (MapPredefinedHandleInternal.c)
 *     RegCloseKey @ 0x180040530 (RegCloseKey.c)
 *     RemoveUnitFromList @ 0x180069D74 (RemoveUnitFromList.c)
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x180072A90 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800843EC (IsBaseRegCloseKeyPresent.c)
 */

__int64 __fastcall RegCreateKeyExInternalW(
        __int64 a1,
        const WCHAR *a2,
        int a3,
        const WCHAR *a4,
        unsigned int a5,
        unsigned int a6,
        __int64 a7,
        _QWORD *a8,
        __int64 a9,
        __int64 a10)
{
  _QWORD *v12; // r12
  unsigned int v13; // edi
  int inited; // eax
  __int64 v15; // rcx
  PVOID *v16; // rsi
  __int64 v17; // r15
  HANDLE v18; // rcx
  HKEY *v19; // r15
  __int64 v20; // rsi
  _QWORD *v23; // rax
  __int64 v24; // rcx
  int v25; // eax
  int v26; // eax
  __int64 v27; // rcx
  unsigned __int64 v28; // r15
  char v29; // al
  unsigned int v30; // ecx
  __int64 ClassesEnumTableAddressInternal; // rax
  unsigned int v32; // [rsp+50h] [rbp-88h]
  _BYTE *v33; // [rsp+58h] [rbp-80h] BYREF
  int v34; // [rsp+60h] [rbp-78h] BYREF
  _UNICODE_STRING v35; // [rsp+68h] [rbp-70h] BYREF
  HANDLE Handle; // [rsp+78h] [rbp-60h] BYREF
  __int64 v37; // [rsp+80h] [rbp-58h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-50h] BYREF
  _BYTE v39[40]; // [rsp+98h] [rbp-40h] BYREF
  __int64 v40; // [rsp+E0h] [rbp+8h] BYREF

  v40 = a1;
  Handle = 0LL;
  v37 = 0LL;
  if ( a1 == -2147483644 || a1 == -2147483568 || a1 == -2147483552 )
    return 6LL;
  if ( a3 )
    return 87LL;
  if ( !a2 )
    return 1010LL;
  v12 = a8;
  if ( !a8 )
    return 1010LL;
  v13 = MapPredefinedHandleInternal(a1, &v40, &Handle, &v37);
  v32 = v13;
  if ( !v13 )
  {
    inited = RtlInitUnicodeStringEx(&DestinationString, a2);
    if ( inited < 0 )
    {
      v13 = RtlNtStatusToDosError(inited);
      v32 = v13;
    }
    else
    {
      DestinationString.Length += 2;
      if ( a4 )
      {
        v26 = RtlInitUnicodeStringEx(&v35, a4);
        if ( v26 < 0 )
        {
          v13 = RtlNtStatusToDosError(v26);
          v32 = v13;
          goto LABEL_17;
        }
        v35.Length += 2;
      }
      else
      {
        *(_DWORD *)&v35.Length = 0;
        v35.Buffer = 0LL;
      }
      v15 = a7;
      if ( !a7 )
      {
        v16 = 0LL;
        v33 = 0LL;
LABEL_13:
        v17 = v40;
        if ( (v40 & 1) != 0 )
        {
          if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v15) )
          {
            v34 = 0;
            v28 = v17 & 0xFFFFFFFFFFFFFFFEuLL;
            if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v27)
              || (unsigned int)BaseRegGetVersion(v28, &v34)
              || (v29 = 1, v34 != 6) )
            {
              v29 = 0;
            }
            v30 = a6 & 0xFFFFFCFF;
            if ( v29 )
              v30 = a6;
            v13 = BaseRegCreateKey(v28, &DestinationString, &v35, a5, v30, v16, v12, a9);
            v32 = v13;
            if ( !v13 )
              *v12 |= 1uLL;
          }
        }
        else
        {
          v13 = LocalBaseRegCreateKey(v40, &DestinationString, &v35, a5, a6, v16, v12, a9, a10);
          v32 = v13;
        }
        if ( v16 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v16[1]);
          v13 = v32;
        }
        goto LABEL_17;
      }
      v16 = (PVOID *)v39;
      v33 = v39;
      v13 = MapSAToRpcSA(a7, (__int64)v39);
      v32 = v13;
      if ( !v13 )
        goto LABEL_13;
    }
  }
LABEL_17:
  v18 = Handle;
  v33 = Handle;
  v19 = 0LL;
  if ( Handle )
  {
    if ( Handle == (HANDLE)-2147483568LL || Handle == (HANDLE)-2147483644LL || Handle == (HANDLE)-2147483552LL )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(Handle) )
        PerfRegCloseKey(&v33);
    }
    else
    {
      if ( ((unsigned __int8)Handle & 2) != 0 )
      {
        ClassesEnumTableAddressInternal = RegKrnGetClassesEnumTableAddressInternal();
        EnumTableRemoveKey(ClassesEnumTableAddressInternal, (__int64)v33, 2);
        v18 = v33;
      }
      v25 = NtClose(v18);
      if ( v25 < 0 )
        RtlNtStatusToDosError(v25);
      else
        v33 = 0LL;
    }
  }
  v20 = v37;
  if ( v37 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v20 + 8))-- == 1 )
    {
      v23 = *(_QWORD **)(v20 + 16);
      v24 = v23[1];
      if ( v20 != v24 || *(_QWORD *)v20 != *v23 )
      {
        v19 = (HKEY *)v20;
        *(_QWORD *)(*(_QWORD *)(v20 + 16) + 8LL) = RemoveUnitFromList(v24, v20);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v19 )
    {
      RegCloseKey(*v19);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v19);
      return v32;
    }
  }
  return v13;
}
