/*
 * XREFs of LocalBaseRegDeleteValue @ 0x18001F760
 * Callers:
 *     RegDeleteValueA @ 0x1800086D0 (RegDeleteValueA.c)
 *     RegDeleteValueW @ 0x18001E400 (RegDeleteValueW.c)
 * Callees:
 *     BaseRegGetUserAndMachineClass @ 0x1800211F4 (BaseRegGetUserAndMachineClass.c)
 *     IsTermsrvDeleteKeyPresent @ 0x180085E88 (IsTermsrvDeleteKeyPresent.c)
 */

ULONG __fastcall LocalBaseRegDeleteValue(HANDLE KeyHandle, PUNICODE_STRING ValueName)
{
  HANDLE v4; // rdi
  void *v5; // rsi
  USHORT Length; // ax
  HANDLE v7; // rbp
  NTSTATUS v8; // eax
  NTSTATUS v9; // ebp
  NTSTATUS v10; // ecx
  int UserAndMachineClass; // eax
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
    if ( (unsigned __int8)IsTermsrvDeleteKeyPresent(KeyHandle, ValueName) )
      TermsrvDeleteValue(KeyHandle, ValueName);
    if ( ((unsigned __int8)KeyHandle & 2) != 0 )
    {
      UserAndMachineClass = BaseRegGetUserAndMachineClass(0LL, KeyHandle, 0x2000000LL, &v14, &v15);
      if ( UserAndMachineClass < 0 )
      {
        v10 = UserAndMachineClass;
        return RtlNtStatusToDosError(v10);
      }
      v4 = v15;
      v5 = v14;
      if ( v15 && v14 )
        v7 = v15;
    }
    v8 = NtDeleteValueKey(v7, ValueName);
    v9 = v8;
    if ( ((unsigned __int8)KeyHandle & 2) != 0 && v8 == -1073741772 )
    {
      if ( !v4 )
      {
LABEL_10:
        v10 = v9;
        return RtlNtStatusToDosError(v10);
      }
      if ( v5 )
        v9 = NtDeleteValueKey(v5, ValueName);
    }
    if ( v4 && v5 )
    {
      v13 = v4;
      if ( v4 == KeyHandle )
        v13 = v5;
      NtClose(v13);
    }
    goto LABEL_10;
  }
  return 87;
}
