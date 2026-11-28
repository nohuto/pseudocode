/*
 * XREFs of ClosePredefinedHandle @ 0x180069C44
 * Callers:
 *     RegCloseKey @ 0x180040530 (RegCloseKey.c)
 * Callees:
 *     EnumTableRemoveKey @ 0x18001FFF8 (EnumTableRemoveKey.c)
 *     MapPredefinedRegistryHandleToIndex @ 0x180069D34 (MapPredefinedRegistryHandleToIndex.c)
 *     RemoveUnitFromList @ 0x180069D74 (RemoveUnitFromList.c)
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x180072A90 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800843EC (IsBaseRegCloseKeyPresent.c)
 */

__int64 __fastcall ClosePredefinedHandle(unsigned int a1)
{
  ULONG v2; // edi
  HANDLE *v3; // rsi
  __int64 v4; // r9
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // r9
  __int64 v11; // r10
  __int64 v12; // rbx
  int v13; // eax
  ULONG v14; // eax
  __int64 ClassesEnumTableAddressInternal; // rax

  v2 = 0;
  v3 = 0LL;
  RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
  v4 = 32LL * (int)MapPredefinedRegistryHandleToIndex(a1);
  if ( *(_QWORD *)((char *)&PredefinedHandleTable + v4) )
  {
    v8 = *(_QWORD *)((char *)&PredefinedHandleTable + v4 + 8);
    *(_QWORD *)((char *)&PredefinedHandleTable + v4) = 0LL;
    if ( !*(_DWORD *)(v8 + 8) )
    {
      v3 = (HANDLE *)v8;
      v9 = RemoveUnitFromList(v8, v8);
      *(_QWORD *)(v10 + v11 + 8) = v9;
    }
  }
  RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
  if ( v3 )
  {
    v12 = (__int64)*v3;
    if ( *v3 == (HANDLE)-2147483568LL || v12 == -2147483644 || v12 == -2147483552 )
    {
      if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v6) )
        goto LABEL_13;
      v14 = PerfRegCloseKey(v3);
    }
    else
    {
      if ( (v12 & 2) != 0 )
      {
        ClassesEnumTableAddressInternal = RegKrnGetClassesEnumTableAddressInternal(v6, v5);
        EnumTableRemoveKey(ClassesEnumTableAddressInternal, v12, 2);
      }
      v13 = NtClose(*v3);
      if ( v13 >= 0 )
      {
        *v3 = 0LL;
LABEL_13:
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
        return v2;
      }
      v14 = RtlNtStatusToDosError(v13);
    }
    v2 = v14;
    goto LABEL_13;
  }
  return v2;
}
