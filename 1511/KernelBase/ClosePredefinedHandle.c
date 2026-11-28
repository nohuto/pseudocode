/*
 * XREFs of ClosePredefinedHandle @ 0x1800602B0
 * Callers:
 *     RegCloseKey @ 0x180020C00 (RegCloseKey.c)
 * Callees:
 *     EnumTableRemoveKey @ 0x180022720 (EnumTableRemoveKey.c)
 *     MapPredefinedRegistryHandleToIndex @ 0x1800603A0 (MapPredefinedRegistryHandleToIndex.c)
 *     RemoveUnitFromList @ 0x180060410 (RemoveUnitFromList.c)
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x180067920 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x18007A344 (IsBaseRegCloseKeyPresent.c)
 */

__int64 __fastcall ClosePredefinedHandle(__int64 a1)
{
  ULONG v1; // esi
  HANDLE *v2; // rdi
  __int64 v3; // rbx
  __int64 v4; // r9
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // r9
  __int64 v8; // r10
  __int64 v9; // rcx
  __int64 v10; // rbx
  int v11; // eax
  ULONG v13; // eax
  __int64 ClassesEnumTableAddressInternal; // rax

  v1 = 0;
  v2 = 0LL;
  v3 = (int)MapPredefinedRegistryHandleToIndex(a1);
  RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
  v4 = 32 * v3;
  if ( *((_QWORD *)&PredefinedHandleTable + 4 * v3) )
  {
    v5 = *(_QWORD *)((char *)&PredefinedHandleTable + v4 + 8);
    *(_QWORD *)((char *)&PredefinedHandleTable + v4) = 0LL;
    if ( !*(_DWORD *)(v5 + 8) )
    {
      v2 = (HANDLE *)v5;
      v6 = RemoveUnitFromList(v5, v5);
      *(_QWORD *)(v7 + v8 + 8) = v6;
    }
  }
  RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
  if ( v2 )
  {
    v10 = (__int64)*v2;
    if ( *v2 == (HANDLE)-2147483644LL || v10 == -2147483568 || v10 == -2147483552 )
    {
      if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v9) )
        goto LABEL_12;
      v13 = PerfRegCloseKey(v2);
    }
    else
    {
      if ( (v10 & 2) != 0 )
      {
        ClassesEnumTableAddressInternal = RegKrnGetClassesEnumTableAddressInternal(v9);
        EnumTableRemoveKey(ClassesEnumTableAddressInternal, v10, 2);
      }
      v11 = NtClose(*v2);
      if ( v11 >= 0 )
      {
        *v2 = 0LL;
LABEL_12:
        v1 = 0;
LABEL_13:
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v2);
        return v1;
      }
      v13 = RtlNtStatusToDosError(v11);
    }
    v1 = v13;
    goto LABEL_13;
  }
  return v1;
}
