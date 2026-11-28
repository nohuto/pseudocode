/*
 * XREFs of LocalOpenCurrentUserLocalSettings @ 0x180073B30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG __fastcall LocalOpenCurrentUserLocalSettings(__int64 a1, ACCESS_MASK a2, HANDLE *a3)
{
  NTSTATUS v5; // eax
  NTSTATUS appended; // ebx
  NTSTATUS v7; // ecx
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp+7h] BYREF
  _UNICODE_STRING KeyPath; // [rsp+58h] [rbp+17h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp+27h] BYREF

  *(_QWORD *)&KeyPath.Length = 0LL;
  KeyPath.Buffer = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  v5 = RtlFormatCurrentUserKeyPath(&KeyPath);
  if ( v5 < 0 )
  {
    v7 = v5;
  }
  else
  {
    DestinationString.MaximumLength = KeyPath.MaximumLength + 48;
    DestinationString.Buffer = (PWCH)RtlAllocateHeap(
                                       NtCurrentPeb()->ProcessHeap,
                                       0,
                                       (unsigned __int16)(KeyPath.MaximumLength + 48));
    if ( DestinationString.Buffer )
    {
      RtlCopyUnicodeString(&DestinationString, &KeyPath);
      appended = RtlAppendUnicodeToString(&DestinationString, L"_Classes\\Local Settings");
      if ( appended >= 0 )
      {
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.Length = 48;
        ObjectAttributes.Attributes = 64;
        ObjectAttributes.ObjectName = &DestinationString;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        appended = NtCreateKey(a3, a2, &ObjectAttributes, 0, 0LL, 0, 0LL);
      }
    }
    else
    {
      appended = -1073741670;
    }
    RtlFreeUnicodeString(&KeyPath);
    RtlFreeUnicodeString(&DestinationString);
    v7 = appended;
  }
  return RtlNtStatusToDosError(v7);
}
