/*
 * XREFs of BaseRegQueryValueInternal @ 0x1800CBB30
 * Callers:
 *     LocalBaseRegQueryValue @ 0x18002DD60 (LocalBaseRegQueryValue.c)
 * Callees:
 *     BaseRegGetUserAndMachineClass @ 0x18002AD5C (BaseRegGetUserAndMachineClass.c)
 *     Wow64NtQueryValueKey @ 0x18002DD70 (Wow64NtQueryValueKey.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     IsBaseRegCloseKeyPresent @ 0x18007A574 (IsBaseRegCloseKeyPresent.c)
 */

ULONG __fastcall BaseRegQueryValueInternal(
        HANDLE a1,
        _UNICODE_STRING *a2,
        _DWORD *a3,
        void *a4,
        unsigned int *a5,
        _DWORD *a6)
{
  HANDLE v9; // r13
  HANDLE v10; // r15
  HANDLE v11; // r14
  _DWORD *Heap; // rbx
  int UserAndMachineClass; // eax
  NTSTATUS v14; // ecx
  int v16; // edi
  KEY_VALUE_INFORMATION_CLASS v17; // r13d
  HANDLE v18; // rbx
  ULONG v19; // edi
  int v20; // eax
  void *v21; // rcx
  void *v22; // rsi
  unsigned int v23; // eax
  ULONG Size; // [rsp+40h] [rbp-C0h] BYREF
  int Size_4; // [rsp+44h] [rbp-BCh]
  HANDLE v26; // [rsp+48h] [rbp-B8h]
  void *v27; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE KeyHandle; // [rsp+58h] [rbp-A8h] BYREF
  void *v29; // [rsp+60h] [rbp-A0h]
  _DWORD *v30; // [rsp+68h] [rbp-98h]
  _DWORD *v31; // [rsp+70h] [rbp-90h]
  HANDLE v32; // [rsp+78h] [rbp-88h]
  _BYTE P[8]; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v34; // [rsp+88h] [rbp-78h]

  v29 = a4;
  v30 = a3;
  v32 = a1;
  v9 = a1;
  v31 = a6;
  KeyHandle = 0LL;
  v10 = 0LL;
  v27 = 0LL;
  v11 = 0LL;
  v26 = a1;
  if ( !a2 || !a2->Length || (a2->Length & 1) != 0 )
    goto LABEL_73;
  if ( !a2->Buffer )
  {
LABEL_9:
    if ( a2->Length != 2 || a2->MaximumLength )
      return 87;
    goto LABEL_11;
  }
  if ( !a5 || !a6 || !a3 )
  {
LABEL_73:
    if ( a2->Buffer )
      return 87;
    goto LABEL_9;
  }
LABEL_11:
  if ( a5 && !a4 )
    *a5 = 0;
  if ( a1 != (HANDLE)-2147483644LL && a1 != (HANDLE)-2147483568LL && a1 != (HANDLE)-2147483552LL )
  {
    if ( a2->Length )
      a2->Length -= 2;
    Heap = P;
    Size_4 = a5 != 0LL ? 2 : 0;
    if ( ((unsigned __int8)a1 & 2) != 0 )
    {
      UserAndMachineClass = BaseRegGetUserAndMachineClass(0LL, a1, 0x2000000, &v27, &KeyHandle);
      if ( UserAndMachineClass < 0 )
      {
        v14 = UserAndMachineClass;
        return RtlNtStatusToDosError(v14);
      }
      v10 = KeyHandle;
      a1 = v9;
      v11 = v27;
      if ( KeyHandle )
      {
        if ( v27 )
          a1 = KeyHandle;
        v26 = a1;
      }
    }
    v16 = Wow64NtQueryValueKey(
            a1,
            a2,
            a5 != 0LL ? KeyValuePartialInformation : KeyValueBasicInformation,
            P,
            0x90u,
            &Size);
    if ( v10 )
    {
      v17 = Size_4;
      v18 = v26;
      while ( v11 && v18 != v11 && v16 == -1073741772 )
      {
        v18 = v11;
        v26 = v11;
        v16 = Wow64NtQueryValueKey(v11, a2, v17, P, 0x90u, &Size);
      }
      v9 = v32;
      Heap = P;
    }
    if ( v16 == -2147483643 )
    {
      if ( !v29 )
      {
        v16 = 0;
        goto LABEL_42;
      }
      if ( Size_4 != 2 || *a5 < v34 )
        goto LABEL_42;
      v19 = Size;
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Size);
      if ( !Heap )
        return 14;
      v20 = Wow64NtQueryValueKey(v26, a2, KeyValuePartialInformation, Heap, v19, &Size);
      v10 = KeyHandle;
      v16 = v20;
      v11 = v27;
    }
LABEL_42:
    if ( v10 && v11 )
    {
      v21 = v10;
      if ( v10 == v9 )
        v21 = v11;
      NtClose(v21);
    }
    v22 = v29;
    if ( v16 >= 0 )
    {
      if ( v29 )
      {
        v23 = Heap[2];
        if ( *a5 < v23 )
          v16 = -2147483643;
        else
          memmove(v29, Heap + 3, v23);
      }
      if ( v16 >= 0 )
        goto LABEL_54;
    }
    if ( v16 == -2147483643 )
    {
LABEL_54:
      if ( Size_4 )
      {
        if ( v30 )
          *v30 = Heap[1];
        *a5 = Heap[2];
      }
      else if ( v30 )
      {
        *v30 = Heap[1];
      }
    }
    if ( v31 )
    {
      if ( v16 >= 0 && v22 )
        *v31 = Heap[2];
      else
        *v31 = 0;
    }
    if ( Heap != (_DWORD *)P )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    v14 = v16;
    return RtlNtStatusToDosError(v14);
  }
  if ( IsBaseRegCloseKeyPresent() )
    return PerfRegQueryValue(v9, a2, 0LL, a3, a4, a5, v31);
  return 87;
}
