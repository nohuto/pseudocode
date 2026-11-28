/*
 * XREFs of BaseRegSetValueInternal @ 0x1800CD91C
 * Callers:
 *     RegSetValueExA @ 0x180006A50 (RegSetValueExA.c)
 *     RegSetValueExW @ 0x180028900 (RegSetValueExW.c)
 * Callees:
 *     BaseRegGetUserAndMachineClass @ 0x18002AD5C (BaseRegGetUserAndMachineClass.c)
 *     IsBaseRegCloseKeyPresent @ 0x18007A574 (IsBaseRegCloseKeyPresent.c)
 *     IsTermsrvDeleteKeyPresent @ 0x18007CBA4 (IsTermsrvDeleteKeyPresent.c)
 *     CreateMultipartUserClassKey @ 0x1800CB230 (CreateMultipartUserClassKey.c)
 */

ULONG __fastcall BaseRegSetValueInternal(HANDLE KeyHandle, PUNICODE_STRING ValueName, ULONG a3, char *a4, ULONG a5)
{
  char *Data; // r14
  HANDLE v9; // r15
  HANDLE v10; // r12
  USHORT Length; // ax
  HANDLE v12; // rsi
  ULONG DataSize; // r13d
  NTSTATUS v14; // ebx
  NTSTATUS v15; // ecx
  int UserAndMachineClass; // eax
  NTSTATUS v18; // r14d
  void *v19; // rcx
  PVOID P; // [rsp+30h] [rbp-20h] BYREF
  HANDLE KeyHandlea; // [rsp+38h] [rbp-18h] BYREF
  void *v22; // [rsp+40h] [rbp-10h] BYREF
  void *v23; // [rsp+48h] [rbp-8h] BYREF
  char *v25; // [rsp+A8h] [rbp+58h]

  v25 = a4;
  Data = a4;
  P = 0LL;
  v23 = 0LL;
  v9 = 0LL;
  v22 = 0LL;
  v10 = 0LL;
  if ( !ValueName || (Length = ValueName->Length, (ValueName->Length & 1) != 0) || Length && !ValueName->Buffer )
  {
    if ( ValueName->Buffer )
      return 87;
    Length = ValueName->Length;
    if ( ValueName->Length != 2 || ValueName->MaximumLength )
      return 87;
  }
  KeyHandlea = KeyHandle;
  v12 = KeyHandle;
  if ( Length )
    ValueName->Length = Length - 2;
  if ( KeyHandle == (HANDLE)-2147483644LL || KeyHandle == (HANDLE)-2147483568LL || KeyHandle == (HANDLE)-2147483552LL )
  {
    if ( IsBaseRegCloseKeyPresent() )
      return PerfRegSetValue(KeyHandle, ValueName->Buffer, 0LL, a3, Data, a5);
    else
      return 6;
  }
  else
  {
    if ( IsTermsrvDeleteKeyPresent() && IsTermsrvDeleteKeyPresent() )
    {
      if ( (int)TermsrvGetPreSetValue(KeyHandle, ValueName, a3, &P) < 0 )
      {
        P = 0LL;
        DataSize = a5;
      }
      else
      {
        DataSize = *((_DWORD *)P + 2);
        Data = (char *)P + 12;
        v25 = (char *)P + 12;
      }
      TermsrvSetValueKey(KeyHandle, ValueName, 0LL, a3, Data, DataSize);
    }
    else
    {
      DataSize = a5;
    }
    if ( P )
    {
      v14 = NtSetValueKey(KeyHandle, ValueName, 0, a3, Data, DataSize);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      v15 = v14;
      return RtlNtStatusToDosError(v15);
    }
    if ( ((unsigned __int8)KeyHandle & 2) != 0 )
    {
      UserAndMachineClass = BaseRegGetUserAndMachineClass(0LL, KeyHandle, 0x2000000, &v22, &v23);
      if ( UserAndMachineClass < 0 )
      {
        v15 = UserAndMachineClass;
        return RtlNtStatusToDosError(v15);
      }
      v9 = v23;
      v10 = v22;
      if ( v23 )
      {
        if ( v22 )
          v12 = v23;
        KeyHandlea = v12;
      }
    }
    v18 = NtSetValueKey(v12, ValueName, 0, a3, Data, DataSize);
    if ( v9 && v10 )
    {
      v19 = v9;
      if ( v9 == KeyHandle )
        v19 = v10;
      NtClose(v19);
    }
    if ( (g_RegKrnGlobalState & 1) == 0
      || v18 != -1073741790
      || v12 != v10
      || ((unsigned __int8)KeyHandle & 2) == 0
      || (int)CreateMultipartUserClassKey(KeyHandle, &KeyHandlea) >= 0
      && (v18 = NtSetValueKey(KeyHandlea, ValueName, 0, a3, v25, DataSize), NtClose(KeyHandlea), v18 >= 0) )
    {
      v15 = v18;
      return RtlNtStatusToDosError(v15);
    }
    return 5;
  }
}
