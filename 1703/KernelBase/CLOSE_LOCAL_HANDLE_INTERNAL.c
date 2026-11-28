/*
 * XREFs of CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18007E1B0
 * Callers:
 *     RegDeleteValueA @ 0x1800078E0 (RegDeleteValueA.c)
 *     RegSetValueExA @ 0x18007A810 (RegSetValueExA.c)
 *     RegFlushKey @ 0x18007AAF0 (RegFlushKey.c)
 *     RegCreateKeyExInternalA @ 0x18007C930 (RegCreateKeyExInternalA.c)
 *     RegDeleteKeyExInternalW @ 0x18007D160 (RegDeleteKeyExInternalW.c)
 *     RegQueryInfoKeyA @ 0x18007D280 (RegQueryInfoKeyA.c)
 *     RegSetKeySecurity @ 0x18007D640 (RegSetKeySecurity.c)
 *     RegDeleteValueW @ 0x18007D7C0 (RegDeleteValueW.c)
 *     RegEnumValueA @ 0x18007D860 (RegEnumValueA.c)
 *     RegGetKeySecurity @ 0x18007DCB0 (RegGetKeySecurity.c)
 *     RegEnumKeyExA @ 0x18007DE50 (RegEnumKeyExA.c)
 *     RegNotifyChangeKeyValue @ 0x18007E0A0 (RegNotifyChangeKeyValue.c)
 *     RegSaveKeyExW @ 0x18007F540 (RegSaveKeyExW.c)
 *     RegLoadKeyW @ 0x180083020 (RegLoadKeyW.c)
 *     RegUnLoadKeyW @ 0x180084E70 (RegUnLoadKeyW.c)
 *     RegLoadKeyA @ 0x1800C64C0 (RegLoadKeyA.c)
 *     RegUnLoadKeyA @ 0x1800C6660 (RegUnLoadKeyA.c)
 *     RegRestoreKeyA @ 0x1800C6750 (RegRestoreKeyA.c)
 *     RegRestoreKeyW @ 0x1800C6880 (RegRestoreKeyW.c)
 *     RegSaveKeyExA @ 0x1800C6970 (RegSaveKeyExA.c)
 * Callees:
 *     RegCloseKey @ 0x18003C780 (RegCloseKey.c)
 *     RemoveUnitFromList @ 0x180064DEC (RemoveUnitFromList.c)
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x18006B0C0 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     EnumTableRemoveKey @ 0x18007AD18 (EnumTableRemoveKey.c)
 *     IsBaseRegCloseKeyPresent @ 0x180086C68 (IsBaseRegCloseKeyPresent.c)
 */

void __fastcall CLOSE_LOCAL_HANDLE_INTERNAL(__int64 a1, __int64 a2)
{
  HKEY *v2; // rdi
  int v4; // eax
  _QWORD *v6; // rax
  __int64 v7; // rcx
  char *ClassesEnumTableAddressInternal; // rax
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = a1;
  v2 = 0LL;
  if ( a1 )
  {
    if ( a1 == -2147483568 || a1 == -2147483644 || a1 == -2147483552 )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(a1) )
        PerfRegCloseKey(&v9);
    }
    else
    {
      if ( (a1 & 2) != 0 )
      {
        ClassesEnumTableAddressInternal = RegKrnGetClassesEnumTableAddressInternal();
        EnumTableRemoveKey((__int64)ClassesEnumTableAddressInternal, v9, 2);
        a1 = v9;
      }
      v4 = NtClose((HANDLE)a1);
      if ( v4 < 0 )
        RtlNtStatusToDosError(v4);
      else
        v9 = 0LL;
    }
  }
  if ( a2 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(a2 + 8))-- == 1 )
    {
      v6 = *(_QWORD **)(a2 + 16);
      v7 = v6[1];
      if ( a2 != v7 || *(_QWORD *)a2 != *v6 )
      {
        v2 = (HKEY *)a2;
        *(_QWORD *)(*(_QWORD *)(a2 + 16) + 8LL) = RemoveUnitFromList(v7, a2);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v2 )
    {
      RegCloseKey(*v2);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v2);
    }
  }
}
