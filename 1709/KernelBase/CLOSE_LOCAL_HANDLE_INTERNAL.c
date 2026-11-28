/*
 * XREFs of CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18001F290
 * Callers:
 *     RegSaveKeyExW @ 0x180007210 (RegSaveKeyExW.c)
 *     RegDeleteValueA @ 0x1800086D0 (RegDeleteValueA.c)
 *     RegFlushKey @ 0x18001CF70 (RegFlushKey.c)
 *     RegSetValueExA @ 0x18001D030 (RegSetValueExA.c)
 *     RegCreateKeyExInternalA @ 0x18001DBE0 (RegCreateKeyExInternalA.c)
 *     RegDeleteKeyExInternalW @ 0x18001DE30 (RegDeleteKeyExInternalW.c)
 *     RegQueryInfoKeyA @ 0x18001DF10 (RegQueryInfoKeyA.c)
 *     RegDeleteValueW @ 0x18001E400 (RegDeleteValueW.c)
 *     RegSetKeySecurity @ 0x18001E4A0 (RegSetKeySecurity.c)
 *     RegEnumValueA @ 0x18001E620 (RegEnumValueA.c)
 *     RegGetKeySecurity @ 0x18001EA70 (RegGetKeySecurity.c)
 *     RegNotifyChangeKeyValue @ 0x18001ECE0 (RegNotifyChangeKeyValue.c)
 *     RegEnumKeyExA @ 0x18001EDF0 (RegEnumKeyExA.c)
 *     RegSetValueExW @ 0x18001F050 (RegSetValueExW.c)
 *     RegLoadKeyW @ 0x180080DB0 (RegLoadKeyW.c)
 *     RegUnLoadKeyW @ 0x1800832C0 (RegUnLoadKeyW.c)
 *     RegLoadKeyA @ 0x1800C9D90 (RegLoadKeyA.c)
 *     RegUnLoadKeyA @ 0x1800C9F30 (RegUnLoadKeyA.c)
 *     RegQueryMultipleValuesA @ 0x1800CA020 (RegQueryMultipleValuesA.c)
 *     RegQueryMultipleValuesW @ 0x1800CA6D0 (RegQueryMultipleValuesW.c)
 *     RegRestoreKeyA @ 0x1800CAB50 (RegRestoreKeyA.c)
 *     RegRestoreKeyW @ 0x1800CAC80 (RegRestoreKeyW.c)
 *     RegSaveKeyExA @ 0x1800CAD70 (RegSaveKeyExA.c)
 * Callees:
 *     EnumTableRemoveKey @ 0x18001FFF8 (EnumTableRemoveKey.c)
 *     RegCloseKey @ 0x180040530 (RegCloseKey.c)
 *     RemoveUnitFromList @ 0x180069D74 (RemoveUnitFromList.c)
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x180072A90 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800843EC (IsBaseRegCloseKeyPresent.c)
 */

void __fastcall CLOSE_LOCAL_HANDLE_INTERNAL(void *a1, __int64 a2)
{
  HKEY *v2; // rdi
  int v4; // eax
  _QWORD *v6; // rax
  __int64 v7; // rcx
  __int64 ClassesEnumTableAddressInternal; // rax
  void *v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = a1;
  v2 = 0LL;
  if ( a1 )
  {
    if ( a1 == (void *)-2147483568LL || a1 == (void *)-2147483644LL || a1 == (void *)-2147483552LL )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(a1) )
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
      v4 = NtClose(a1);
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
