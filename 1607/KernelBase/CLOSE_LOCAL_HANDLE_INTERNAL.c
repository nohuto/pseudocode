/*
 * XREFs of CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18002A1A0
 * Callers:
 *     RegSetValueExA @ 0x180006A50 (RegSetValueExA.c)
 *     RegSaveKeyExW @ 0x180007510 (RegSaveKeyExW.c)
 *     RegDeleteValueA @ 0x180008950 (RegDeleteValueA.c)
 *     RegEnumKeyExA @ 0x180027E70 (RegEnumKeyExA.c)
 *     RegSetValueExW @ 0x180028900 (RegSetValueExW.c)
 *     RegCreateKeyExInternalW @ 0x180029FB0 (RegCreateKeyExInternalW.c)
 *     RegEnumValueA @ 0x18005E5E0 (RegEnumValueA.c)
 *     RegCreateKeyExInternalA @ 0x18005F260 (RegCreateKeyExInternalA.c)
 *     RegSetKeySecurity @ 0x18005F4A0 (RegSetKeySecurity.c)
 *     RegGetKeySecurity @ 0x18005F710 (RegGetKeySecurity.c)
 *     RegDeleteKeyExInternalW @ 0x180061C30 (RegDeleteKeyExInternalW.c)
 *     RegDeleteValueW @ 0x180061EC0 (RegDeleteValueW.c)
 *     RegNotifyChangeKeyValue @ 0x180062580 (RegNotifyChangeKeyValue.c)
 *     RegQueryInfoKeyA @ 0x18006B460 (RegQueryInfoKeyA.c)
 *     RegFlushKey @ 0x1800722A0 (RegFlushKey.c)
 *     RegUnLoadKeyW @ 0x180077C20 (RegUnLoadKeyW.c)
 *     RegLoadKeyW @ 0x1800786F0 (RegLoadKeyW.c)
 *     RegLoadKeyA @ 0x1800B4490 (RegLoadKeyA.c)
 *     RegUnLoadKeyA @ 0x1800B4630 (RegUnLoadKeyA.c)
 *     RegRestoreKeyA @ 0x1800B4720 (RegRestoreKeyA.c)
 *     RegRestoreKeyW @ 0x1800B4850 (RegRestoreKeyW.c)
 *     RegSaveKeyExA @ 0x1800B4940 (RegSaveKeyExA.c)
 * Callees:
 *     RegCloseKey @ 0x18002E190 (RegCloseKey.c)
 *     EnumTableRemoveKey @ 0x18003096C (EnumTableRemoveKey.c)
 *     RemoveUnitFromList @ 0x180064BE0 (RemoveUnitFromList.c)
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x180069AE0 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x18007A574 (IsBaseRegCloseKeyPresent.c)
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
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent() )
        PerfRegCloseKey(&v9);
    }
    else
    {
      if ( ((unsigned __int8)a1 & 2) != 0 )
      {
        ClassesEnumTableAddressInternal = RegKrnGetClassesEnumTableAddressInternal();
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
