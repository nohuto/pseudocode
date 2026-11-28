/*
 * XREFs of LocalOpenLocalMachine @ 0x18003A880
 * Callers:
 *     MapPredefinedHandleInternal @ 0x18003B520 (MapPredefinedHandleInternal.c)
 * Callees:
 *     ConstructKernelKeyPath @ 0x18003C2E0 (ConstructKernelKeyPath.c)
 */

ULONG __fastcall LocalOpenLocalMachine(__int64 a1, ACCESS_MASK a2, HANDLE *a3)
{
  int v5; // edi
  NTSTATUS v6; // ebx
  int KeySetInformation; // [rsp+30h] [rbp-39h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-31h] BYREF
  PVOID P; // [rsp+40h] [rbp-29h] BYREF
  unsigned __int64 v11; // [rsp+48h] [rbp-21h]
  __int64 v12; // [rsp+50h] [rbp-19h]
  __int128 v13; // [rsp+58h] [rbp-11h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp+Fh] BYREF
  char v15; // [rsp+A8h] [rbp+3Fh] BYREF
  char v16; // [rsp+E8h] [rbp+7Fh] BYREF

  LODWORD(v11) = 48;
  v12 = 0LL;
  *(_QWORD *)&v13 = L"\"\"";
  DWORD2(v13) = 64;
  *(_OWORD *)&ObjectAttributes.Length = v11;
  *(_OWORD *)&ObjectAttributes.ObjectName = v13;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v5 = ConstructKernelKeyPath(
         a2,
         (unsigned int)&ObjectAttributes,
         (unsigned int)&KeySetInformation,
         (unsigned int)&v15,
         (__int64)&v16,
         (__int64)&P);
  if ( v5 >= 0 )
  {
    v6 = NtOpenKeyEx(&KeyHandle, a2, &ObjectAttributes, 0);
    if ( P )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    if ( v6 >= 0 )
    {
      if ( v16 )
      {
        if ( KeySetInformation )
        {
          KeySetInformation &= 0xF01u;
          v5 = NtSetInformationKey(KeyHandle, KeySetHandleTagsInformation, &KeySetInformation, 4u);
          if ( v5 < 0 )
          {
            NtClose(KeyHandle);
            return RtlNtStatusToDosError(v5);
          }
        }
      }
      *a3 = KeyHandle;
    }
    v5 = v6;
  }
  return RtlNtStatusToDosError(v5);
}
