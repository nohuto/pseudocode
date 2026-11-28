/*
 * XREFs of DisablePredefinedHandleTableInternal @ 0x180069AF0
 * Callers:
 *     RegDisablePredefinedCacheEx @ 0x180069AD0 (RegDisablePredefinedCacheEx.c)
 * Callees:
 *     EnumTableRemoveKey @ 0x18001FFF8 (EnumTableRemoveKey.c)
 *     DisablePredefinedHandleTableForIndex @ 0x180069BF0 (DisablePredefinedHandleTableForIndex.c)
 *     MapPredefinedRegistryHandleToIndex @ 0x180069D34 (MapPredefinedRegistryHandleToIndex.c)
 *     RemoveUnitFromList @ 0x180069D74 (RemoveUnitFromList.c)
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x180072A90 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800843EC (IsBaseRegCloseKeyPresent.c)
 */

__int64 __fastcall DisablePredefinedHandleTableInternal(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  unsigned int v5; // eax
  HANDLE *v6; // rdi
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 *v9; // rcx
  __int64 v10; // rsi
  int v11; // eax
  __int64 ClassesEnumTableAddressInternal; // rax

  v2 = 0LL;
  RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
  if ( a1 )
  {
    v5 = MapPredefinedRegistryHandleToIndex((unsigned int)a1);
    v2 = DisablePredefinedHandleTableForIndex(v5);
  }
  else
  {
    do
    {
      v3 = DisablePredefinedHandleTableForIndex((unsigned int)a1);
      if ( v3 )
      {
        *(_QWORD *)(v3 + 24) = v2;
        v2 = v3;
      }
      LODWORD(a1) = a1 + 1;
    }
    while ( (unsigned int)a1 < 0xA );
  }
  RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
  while ( v2 )
  {
    v6 = (HANDLE *)v2;
    v7 = RemoveUnitFromList(v2, v2);
    v10 = *v9;
    v2 = v7;
    if ( *v9 == -2147483568 || v10 == -2147483644 || v10 == -2147483552 )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v9) )
        PerfRegCloseKey(v6);
    }
    else
    {
      if ( (v10 & 2) != 0 )
      {
        ClassesEnumTableAddressInternal = RegKrnGetClassesEnumTableAddressInternal(v9, v8);
        EnumTableRemoveKey(ClassesEnumTableAddressInternal, v10, 2);
      }
      v11 = NtClose(*v6);
      if ( v11 < 0 )
        RtlNtStatusToDosError(v11);
      else
        *v6 = 0LL;
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
  }
  return 0LL;
}
