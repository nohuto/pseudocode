/*
 * XREFs of RegCreateKeyExInternalW @ 0x18003E620
 * Callers:
 *     ?_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z @ 0x180010A54 (-_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z.c)
 *     ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180016390 (-GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x1800166F0 (-CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z.c)
 *     ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z @ 0x1800182F0 (-WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z.c)
 *     ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z @ 0x1800188FC (-CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z.c)
 *     ?CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK@Z @ 0x18001D100 (-CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK.c)
 *     ?Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x18001D2C0 (-Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     RegCreateKeyExW @ 0x18003FE30 (RegCreateKeyExW.c)
 *     RegSetKeyValueW @ 0x1800422C0 (RegSetKeyValueW.c)
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x1800662F8 (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 *     UpdatePackageStatus @ 0x180075120 (UpdatePackageStatus.c)
 *     DuplicateKey @ 0x18007EE84 (DuplicateKey.c)
 *     AddPackageToFamilyXref @ 0x18007FC90 (AddPackageToFamilyXref.c)
 *     ?_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z @ 0x1800B1DC0 (-_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z.c)
 *     ?Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z @ 0x1800C90DC (-Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18003B520 (MapPredefinedHandleInternal.c)
 *     RegCloseKey @ 0x18003C780 (RegCloseKey.c)
 *     LocalBaseRegCreateKey @ 0x18003E190 (LocalBaseRegCreateKey.c)
 *     RemoveUnitFromList @ 0x180064DEC (RemoveUnitFromList.c)
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x18006B0C0 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     EnumTableRemoveKey @ 0x18007AD18 (EnumTableRemoveKey.c)
 *     MapSAToRpcSA @ 0x18007D230 (MapSAToRpcSA.c)
 *     IsBaseRegCloseKeyPresent @ 0x180086C68 (IsBaseRegCloseKeyPresent.c)
 */

__int64 __fastcall RegCreateKeyExInternalW(
        HKEY a1,
        const WCHAR *a2,
        int a3,
        const WCHAR *a4,
        unsigned int a5,
        ACCESS_MASK a6,
        __int64 a7,
        HANDLE *a8,
        _DWORD *a9,
        void *a10)
{
  HANDLE *v12; // r12
  unsigned int v13; // edi
  int inited; // eax
  __int64 v15; // rcx
  PVOID *v16; // rsi
  unsigned __int64 v17; // r15
  HANDLE v18; // rcx
  HKEY *v19; // r15
  HKEY *v20; // rsi
  HKEY *v23; // rax
  HKEY *v24; // rcx
  int v25; // eax
  int v26; // eax
  __int64 v27; // rcx
  unsigned __int64 v28; // r15
  char v29; // al
  ACCESS_MASK v30; // ecx
  __int64 ClassesEnumTableAddressInternal; // rax
  unsigned int v32; // [rsp+50h] [rbp-88h]
  _BYTE *v33; // [rsp+58h] [rbp-80h] BYREF
  int v34; // [rsp+60h] [rbp-78h] BYREF
  _UNICODE_STRING v35; // [rsp+68h] [rbp-70h] BYREF
  HANDLE Handle; // [rsp+78h] [rbp-60h] BYREF
  HKEY *v37; // [rsp+80h] [rbp-58h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-50h] BYREF
  _BYTE v39[40]; // [rsp+98h] [rbp-40h] BYREF
  HKEY v40; // [rsp+E0h] [rbp+8h] BYREF

  v40 = a1;
  Handle = 0LL;
  v37 = 0LL;
  if ( a1 == HKEY_PERFORMANCE_DATA || a1 == HKEY_PERFORMANCE_TEXT || a1 == HKEY_PERFORMANCE_NLSTEXT )
    return 6LL;
  if ( a3 )
    return 87LL;
  if ( !a2 )
    return 1010LL;
  v12 = a8;
  if ( !a8 )
    return 1010LL;
  v13 = MapPredefinedHandleInternal(a1, &v40, (HKEY *)&Handle, (PVOID *)&v37);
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
        v17 = (unsigned __int64)v40;
        if ( ((unsigned __int8)v40 & 1) != 0 )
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
              *v12 = (HANDLE)((unsigned __int64)*v12 | 1);
          }
        }
        else
        {
          v13 = LocalBaseRegCreateKey(v40, &DestinationString, &v35, a5, a6, (__int64)v16, v12, a9, a10);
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
      v13 = MapSAToRpcSA(a7, v39);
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
        ClassesEnumTableAddressInternal = RegKrnGetClassesEnumTableAddressInternal(Handle);
        EnumTableRemoveKey(ClassesEnumTableAddressInternal, v33, 2LL);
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
    if ( (*((_DWORD *)v20 + 2))-- == 1 )
    {
      v23 = (HKEY *)v20[2];
      v24 = (HKEY *)v23[1];
      if ( v20 != v24 || *v20 != *v23 )
      {
        v19 = v20;
        *((_QWORD *)v20[2] + 1) = RemoveUnitFromList(v24, v20);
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
