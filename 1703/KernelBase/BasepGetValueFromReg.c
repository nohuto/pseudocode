/*
 * XREFs of BasepGetValueFromReg @ 0x180042068
 * Callers:
 *     GetComputerNameExW @ 0x1800412F0 (GetComputerNameExW.c)
 *     BasepGetNameFromReg @ 0x180042010 (BasepGetNameFromReg.c)
 * Callees:
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180089248 (memcpy_0.c)
 */

__int64 __fastcall BasepGetValueFromReg(PCWSTR SourceString, PCWSTR a2, char *a3, unsigned int *a4)
{
  _DWORD *Heap; // rbx
  char v8; // r12
  NTSTATUS v9; // edi
  unsigned int v10; // eax
  __int64 v11; // r9
  __int64 v12; // rcx
  size_t v13; // r8
  unsigned int v14; // eax
  ULONG ResultLength; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-C8h] BYREF
  _UNICODE_STRING ValueName; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE KeyValueInformation[128]; // [rsp+90h] [rbp-70h] BYREF

  Heap = KeyValueInformation;
  v8 = 0;
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v9 = NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
  if ( v9 < 0 )
    return (unsigned int)v9;
  RtlInitUnicodeString(&ValueName, a2);
  v9 = NtQueryValueKey(KeyHandle, &ValueName, KeyValueFullInformation, KeyValueInformation, 0x80u, &ResultLength);
  if ( v9 == -2147483643 )
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, ResultLength);
    if ( !Heap )
      goto LABEL_13;
    v8 = 1;
    v9 = NtQueryValueKey(KeyHandle, &ValueName, KeyValueFullInformation, Heap, ResultLength, &ResultLength);
  }
  if ( v9 < 0 )
    goto LABEL_13;
  v10 = Heap[1];
  if ( !v10 )
    goto LABEL_25;
  if ( v10 > 2 )
  {
    if ( v10 <= 4 )
      goto LABEL_17;
    if ( v10 == 7 )
      goto LABEL_6;
    if ( v10 == 11 )
    {
LABEL_17:
      v14 = Heap[3];
      if ( *a4 >= v14 )
      {
        memcpy_0(a3, (char *)Heap + (unsigned int)Heap[2], v14);
        v14 = Heap[3];
        goto LABEL_12;
      }
LABEL_20:
      v9 = -2147483643;
      goto LABEL_12;
    }
LABEL_25:
    v9 = -1073741595;
    goto LABEL_13;
  }
LABEL_6:
  if ( Heap[3] >= 2u )
  {
    v11 = (unsigned int)Heap[2];
    v12 = Heap[3] - (Heap[3] & 1u);
    Heap[3] = v12;
    if ( !*(_WORD *)((char *)Heap + v11 + v12 - 2) )
      Heap[3] = v12 - 2;
    v13 = (unsigned int)Heap[3];
    if ( *a4 >= v13 + 2 && a3 )
    {
      memcpy_0(a3, (char *)Heap + v11, v13);
      *(_WORD *)&a3[Heap[3]] = 0;
      v14 = Heap[3] + 2;
LABEL_12:
      *a4 = v14;
      goto LABEL_13;
    }
    v14 = v13 + 2;
    goto LABEL_20;
  }
  v9 = -1073741772;
LABEL_13:
  NtClose(KeyHandle);
  if ( v8 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return (unsigned int)v9;
}
