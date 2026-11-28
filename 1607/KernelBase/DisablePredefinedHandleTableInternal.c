/*
 * XREFs of DisablePredefinedHandleTableInternal @ 0x180064950
 * Callers:
 *     RegDisablePredefinedCacheEx @ 0x180064930 (RegDisablePredefinedCacheEx.c)
 * Callees:
 *     EnumTableRemoveKey @ 0x18003096C (EnumTableRemoveKey.c)
 *     DisablePredefinedHandleTableForIndex @ 0x180064A54 (DisablePredefinedHandleTableForIndex.c)
 *     MapPredefinedRegistryHandleToIndex @ 0x180064B9C (MapPredefinedRegistryHandleToIndex.c)
 *     RemoveUnitFromList @ 0x180064BE0 (RemoveUnitFromList.c)
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x180069AE0 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x18007A574 (IsBaseRegCloseKeyPresent.c)
 */

__int64 __fastcall DisablePredefinedHandleTableInternal(__int64 a1)
{
  __int64 v2; // rbx
  unsigned int v3; // eax
  __int64 v5; // rax
  HANDLE *v6; // rdi
  __int64 v7; // rax
  __int64 *v8; // rcx
  __int64 v9; // rsi
  int v10; // eax
  __int64 ClassesEnumTableAddressInternal; // rax

  v2 = 0LL;
  RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
  if ( a1 )
  {
    v3 = MapPredefinedRegistryHandleToIndex((unsigned int)a1);
    v2 = DisablePredefinedHandleTableForIndex(v3);
  }
  else
  {
    do
    {
      v5 = DisablePredefinedHandleTableForIndex((unsigned int)a1);
      if ( v5 )
      {
        *(_QWORD *)(v5 + 24) = v2;
        v2 = v5;
      }
      LODWORD(a1) = a1 + 1;
    }
    while ( (unsigned __int64)(int)a1 < 0xA );
  }
  RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
  while ( v2 )
  {
    v6 = (HANDLE *)v2;
    v7 = RemoveUnitFromList(v2, v2);
    v9 = *v8;
    v2 = v7;
    if ( *v8 == -2147483644 || v9 == -2147483568 || v9 == -2147483552 )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v8) )
        PerfRegCloseKey(v6);
    }
    else
    {
      if ( (*(_BYTE *)v6 & 2) != 0 )
      {
        ClassesEnumTableAddressInternal = RegKrnGetClassesEnumTableAddressInternal();
        EnumTableRemoveKey(ClassesEnumTableAddressInternal, v9, 2);
      }
      v10 = NtClose(*v6);
      if ( v10 < 0 )
        RtlNtStatusToDosError(v10);
      else
        *v6 = 0LL;
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
  }
  return 0LL;
}
