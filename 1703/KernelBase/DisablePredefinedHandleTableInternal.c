/*
 * XREFs of DisablePredefinedHandleTableInternal @ 0x180064B70
 * Callers:
 *     RegDisablePredefinedCacheEx @ 0x180064B50 (RegDisablePredefinedCacheEx.c)
 * Callees:
 *     DisablePredefinedHandleTableForIndex @ 0x180064C70 (DisablePredefinedHandleTableForIndex.c)
 *     MapPredefinedRegistryHandleToIndex @ 0x180064DAC (MapPredefinedRegistryHandleToIndex.c)
 *     RemoveUnitFromList @ 0x180064DEC (RemoveUnitFromList.c)
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x18006B0C0 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     EnumTableRemoveKey @ 0x18007AD18 (EnumTableRemoveKey.c)
 *     IsBaseRegCloseKeyPresent @ 0x180086C68 (IsBaseRegCloseKeyPresent.c)
 */

__int64 __fastcall DisablePredefinedHandleTableInternal(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  unsigned int v5; // eax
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
    v9 = *v8;
    v2 = v7;
    if ( *v8 == -2147483568 || v9 == -2147483644 || v9 == -2147483552 )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v8) )
        PerfRegCloseKey(v6);
    }
    else
    {
      if ( (v9 & 2) != 0 )
      {
        ClassesEnumTableAddressInternal = RegKrnGetClassesEnumTableAddressInternal(v8);
        EnumTableRemoveKey(ClassesEnumTableAddressInternal, v9, 2LL);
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
