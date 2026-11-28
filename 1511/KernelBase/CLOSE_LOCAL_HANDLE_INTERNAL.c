/*
 * XREFs of CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180021F80
 * Callers:
 *     RegSaveKeyExW @ 0x1800059B0 (RegSaveKeyExW.c)
 *     RegGetKeySecurity @ 0x180021DD0 (RegGetKeySecurity.c)
 *     RegSetValueExW @ 0x180022320 (RegSetValueExW.c)
 *     RegSetKeySecurity @ 0x180022DF0 (RegSetKeySecurity.c)
 *     RegDeleteKeyExInternalW @ 0x180054AF0 (RegDeleteKeyExInternalW.c)
 *     RegDeleteValueA @ 0x180054D00 (RegDeleteValueA.c)
 *     RegDeleteValueW @ 0x180054E90 (RegDeleteValueW.c)
 *     RegNotifyChangeKeyValue @ 0x180055060 (RegNotifyChangeKeyValue.c)
 *     RegEnumKeyExA @ 0x1800586B0 (RegEnumKeyExA.c)
 *     RegEnumValueA @ 0x1800591B0 (RegEnumValueA.c)
 *     RegCreateKeyExInternalA @ 0x1800685A0 (RegCreateKeyExInternalA.c)
 *     RegQueryInfoKeyA @ 0x1800689F0 (RegQueryInfoKeyA.c)
 *     RegSetValueExA @ 0x18006D380 (RegSetValueExA.c)
 *     RegFlushKey @ 0x18006FAF0 (RegFlushKey.c)
 *     RegLoadKeyW @ 0x18006FE10 (RegLoadKeyW.c)
 *     RegUnLoadKeyW @ 0x180077A60 (RegUnLoadKeyW.c)
 *     RegLoadKeyA @ 0x1800B5510 (RegLoadKeyA.c)
 *     RegUnLoadKeyA @ 0x1800B56B0 (RegUnLoadKeyA.c)
 *     RegRestoreKeyA @ 0x1800B57A0 (RegRestoreKeyA.c)
 *     RegRestoreKeyW @ 0x1800B58D0 (RegRestoreKeyW.c)
 *     RegSaveKeyExA @ 0x1800B59C0 (RegSaveKeyExA.c)
 * Callees:
 *     RegCloseKey @ 0x180020C00 (RegCloseKey.c)
 *     EnumTableRemoveKey @ 0x180022720 (EnumTableRemoveKey.c)
 *     RemoveUnitFromList @ 0x180060410 (RemoveUnitFromList.c)
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x180067920 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x18007A344 (IsBaseRegCloseKeyPresent.c)
 */

void __fastcall CLOSE_LOCAL_HANDLE_INTERNAL(void *a1, __int64 a2)
{
  HKEY *v2; // rdi
  _QWORD *v5; // rax
  __int64 v6; // rcx
  int v7; // eax
  __int64 ClassesEnumTableAddressInternal; // rax
  void *v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = a1;
  v2 = 0LL;
  if ( a1 )
  {
    if ( a1 == (void *)-2147483644LL || a1 == (void *)-2147483568LL || a1 == (void *)-2147483552LL )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(a1) )
        PerfRegCloseKey(&v9);
    }
    else
    {
      if ( ((unsigned __int8)a1 & 2) != 0 )
      {
        ClassesEnumTableAddressInternal = RegKrnGetClassesEnumTableAddressInternal(a1);
        EnumTableRemoveKey(ClassesEnumTableAddressInternal, v9, 2LL);
        a1 = v9;
      }
      v7 = NtClose(a1);
      if ( v7 < 0 )
        RtlNtStatusToDosError(v7);
      else
        v9 = 0LL;
    }
  }
  if ( a2 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(a2 + 8))-- == 1 )
    {
      v5 = *(_QWORD **)(a2 + 16);
      v6 = v5[1];
      if ( a2 != v6 || *(_QWORD *)a2 != *v5 )
      {
        v2 = (HKEY *)a2;
        *(_QWORD *)(*(_QWORD *)(a2 + 16) + 8LL) = RemoveUnitFromList(v6, a2);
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
