/*
 * XREFs of BaseRegDeleteValueInternal @ 0x1800CC9B0
 * Callers:
 *     RegDeleteValueA @ 0x180008950 (RegDeleteValueA.c)
 *     RegDeleteValueW @ 0x180061EC0 (RegDeleteValueW.c)
 * Callees:
 *     BaseRegGetUserAndMachineClass @ 0x18002AD5C (BaseRegGetUserAndMachineClass.c)
 *     IsTermsrvDeleteKeyPresent @ 0x18007CBA4 (IsTermsrvDeleteKeyPresent.c)
 */

ULONG __fastcall BaseRegDeleteValueInternal(HANDLE KeyHandle, PUNICODE_STRING ValueName)
{
  HANDLE v4; // rdi
  void *v5; // rsi
  USHORT Length; // ax
  HANDLE v7; // rbp
  int UserAndMachineClass; // eax
  NTSTATUS v9; // ecx
  NTSTATUS v11; // eax
  NTSTATUS v12; // ebp
  void *v13; // rcx
  void *v14; // [rsp+78h] [rbp+10h] BYREF
  void *v15; // [rsp+80h] [rbp+18h] BYREF

  v15 = 0LL;
  v14 = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  if ( ValueName && (Length = ValueName->Length, ValueName->Length >= 2u) && (Length & 1) == 0 && ValueName->Buffer
    || !ValueName->Buffer && (Length = ValueName->Length, ValueName->Length == 2) && !ValueName->MaximumLength )
  {
    v7 = KeyHandle;
    ValueName->Length = Length - 2;
    if ( IsTermsrvDeleteKeyPresent() )
      TermsrvDeleteValue(KeyHandle, ValueName);
    if ( ((unsigned __int8)KeyHandle & 2) != 0 )
    {
      UserAndMachineClass = BaseRegGetUserAndMachineClass(0LL, KeyHandle, 0x2000000, &v14, &v15);
      if ( UserAndMachineClass < 0 )
      {
        v9 = UserAndMachineClass;
        return RtlNtStatusToDosError(v9);
      }
      v4 = v15;
      v5 = v14;
      if ( v15 && v14 )
        v7 = v15;
    }
    v11 = NtDeleteValueKey(v7, ValueName);
    v12 = v11;
    if ( ((unsigned __int8)KeyHandle & 2) != 0 && v11 == -1073741772 )
    {
      if ( !v4 )
      {
LABEL_27:
        v9 = v12;
        return RtlNtStatusToDosError(v9);
      }
      if ( v5 )
        v12 = NtDeleteValueKey(v5, ValueName);
    }
    if ( v4 && v5 )
    {
      v13 = v4;
      if ( v4 == KeyHandle )
        v13 = v5;
      NtClose(v13);
    }
    goto LABEL_27;
  }
  return 87;
}
