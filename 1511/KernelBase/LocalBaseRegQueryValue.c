/*
 * XREFs of LocalBaseRegQueryValue @ 0x18001FD30
 * Callers:
 *     RegQueryValueExA @ 0x18001DAF0 (RegQueryValueExA.c)
 *     RegQueryValueExW @ 0x18001F640 (RegQueryValueExW.c)
 * Callees:
 *     BaseRegOpenClassKeyFromLocation @ 0x18001E3E0 (BaseRegOpenClassKeyFromLocation.c)
 *     BaseRegGetKeySemantics @ 0x180021B30 (BaseRegGetKeySemantics.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     IsBaseRegCloseKeyPresent @ 0x18007A344 (IsBaseRegCloseKeyPresent.c)
 *     memcpy_0 @ 0x18007D154 (memcpy_0.c)
 *     memset_0 @ 0x18007D160 (memset_0.c)
 */

ULONG __fastcall LocalBaseRegQueryValue(
        HANDLE KeyHandle,
        PUNICODE_STRING ValueName,
        _DWORD *a3,
        void *a4,
        unsigned int *a5,
        _DWORD *a6)
{
  HANDLE v10; // r15
  NTSTATUS KeySemantics; // eax
  char *p_KeyValueInformation; // rbx
  int v13; // r14d
  char *v14; // rsi
  int v15; // edi
  void *v17; // r14
  char *v18; // r13
  int v19; // esi
  unsigned int *v20; // rbx
  SIZE_T Length; // rdi
  size_t v22; // rsi
  char *Heap; // rax
  int v24; // r14d
  PVOID v25; // rbx
  HANDLE v26; // rcx
  unsigned int v27; // eax
  KEY_VALUE_INFORMATION_CLASS KeyValueInformationClass; // [rsp+40h] [rbp-C0h]
  HANDLE Handle; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int *v30; // [rsp+50h] [rbp-B0h]
  HANDLE v31; // [rsp+58h] [rbp-A8h]
  ULONG ResultLength; // [rsp+60h] [rbp-A0h] BYREF
  void *v33; // [rsp+68h] [rbp-98h]
  __int64 v34; // [rsp+70h] [rbp-90h] BYREF
  int v35; // [rsp+78h] [rbp-88h]
  _DWORD P[3]; // [rsp+7Ch] [rbp-84h]
  void *v37; // [rsp+88h] [rbp-78h]
  UNICODE_STRING Source; // [rsp+90h] [rbp-70h] BYREF
  _DWORD *v39; // [rsp+A0h] [rbp-60h]
  _DWORD *v40; // [rsp+A8h] [rbp-58h]
  HANDLE v41; // [rsp+B0h] [rbp-50h]
  char KeyValueInformation; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v43; // [rsp+C8h] [rbp-38h]
  __int64 v44; // [rsp+100h] [rbp+0h] BYREF
  char v45; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v46[399]; // [rsp+151h] [rbp+51h] BYREF

  v41 = KeyHandle;
  v33 = a4;
  v39 = a3;
  v30 = a5;
  v10 = KeyHandle;
  v40 = a6;
  v31 = 0LL;
  Handle = 0LL;
  if ( !ValueName || !ValueName->Length || (ValueName->Length & 1) != 0 )
    goto LABEL_83;
  if ( !ValueName->Buffer )
  {
LABEL_9:
    if ( ValueName->Length == 2 && !ValueName->MaximumLength )
      goto LABEL_11;
    return 87;
  }
  if ( !a5 || !a6 || !a3 )
  {
LABEL_83:
    if ( ValueName->Buffer )
      return 87;
    goto LABEL_9;
  }
LABEL_11:
  if ( a5 && !a4 )
    *a5 = 0;
  if ( KeyHandle == (HANDLE)-2147483644LL || KeyHandle == (HANDLE)-2147483568LL || KeyHandle == (HANDLE)-2147483552LL )
  {
    if ( (unsigned __int8)IsBaseRegCloseKeyPresent(0LL) )
      return PerfRegQueryValue(KeyHandle, ValueName, 0LL, a3, a4, a5, a6);
    return 87;
  }
  if ( ValueName->Length )
    ValueName->Length -= 2;
  KeyValueInformationClass = a5 != 0LL ? KeyValuePartialInformation : KeyValueBasicInformation;
  if ( ((unsigned __int8)KeyHandle & 2) != 0 )
  {
    Source.Length = 0;
    v35 = 0;
    *(_QWORD *)&Source.MaximumLength = 0LL;
    *(_DWORD *)((char *)&Source.Buffer + 2) = 0;
    HIWORD(Source.Buffer) = 0;
    v45 = 0;
    memset_0(v46, 0, 0x189uLL);
    P[0] = 394;
    *(_QWORD *)&P[1] = &v45;
    Handle = 0LL;
    v31 = 0LL;
    v34 = 0LL;
    KeySemantics = BaseRegGetKeySemantics(KeyHandle, &Source);
    if ( KeySemantics >= 0 )
    {
      v31 = KeyHandle;
      BaseRegOpenClassKeyFromLocation((__int64)&v34, KeyHandle, &Source, 0x2000000, 1, 0, &Handle, 0LL);
      if ( (v34 & 0x20) != 0 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)&P[1]);
      if ( v31 && Handle )
        v10 = v31;
      goto LABEL_26;
    }
    return RtlNtStatusToDosError(KeySemantics);
  }
  while ( 1 )
  {
LABEL_26:
    p_KeyValueInformation = &KeyValueInformation;
    v13 = 0;
    v14 = 0LL;
    if ( (((unsigned __int8)&v44 - 64) & 7) != 0 )
    {
      v14 = &KeyValueInformation;
      p_KeyValueInformation = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x90uLL);
      if ( !p_KeyValueInformation )
      {
        v15 = -1073741801;
        goto LABEL_33;
      }
      v13 = 1;
    }
    v15 = NtQueryValueKey(v10, ValueName, KeyValueInformationClass, p_KeyValueInformation, 0x90u, &ResultLength);
    if ( v13 )
    {
      *(_OWORD *)v14 = *(_OWORD *)p_KeyValueInformation;
      *((_OWORD *)v14 + 1) = *((_OWORD *)p_KeyValueInformation + 1);
      *((_OWORD *)v14 + 2) = *((_OWORD *)p_KeyValueInformation + 2);
      *((_OWORD *)v14 + 3) = *((_OWORD *)p_KeyValueInformation + 3);
      *((_OWORD *)v14 + 4) = *((_OWORD *)p_KeyValueInformation + 4);
      *((_OWORD *)v14 + 5) = *((_OWORD *)p_KeyValueInformation + 5);
      *((_OWORD *)v14 + 6) = *((_OWORD *)p_KeyValueInformation + 6);
      *((_OWORD *)v14 + 7) = *((_OWORD *)p_KeyValueInformation + 7);
      *((_OWORD *)v14 + 8) = *((_OWORD *)p_KeyValueInformation + 8);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, p_KeyValueInformation);
    }
LABEL_33:
    if ( !v31 || !Handle || v10 == Handle || v15 != -1073741772 )
      break;
    v10 = Handle;
  }
  v17 = v33;
  v18 = &KeyValueInformation;
  v19 = a5 != 0LL ? 2 : 0;
  if ( v15 != -2147483643 )
    goto LABEL_52;
  if ( !v33 )
  {
    v15 = 0;
    goto LABEL_52;
  }
  if ( KeyValueInformationClass != KeyValuePartialInformation )
    goto LABEL_52;
  v20 = v30;
  if ( *v30 >= v43 )
  {
    Length = ResultLength;
    v22 = ResultLength;
    Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, ResultLength);
    v18 = Heap;
    if ( !Heap )
      return 14;
    v24 = 0;
    v25 = Heap;
    v37 = 0LL;
    if ( ((unsigned __int8)Heap & 7) != 0 )
    {
      v37 = Heap;
      v25 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Length);
      if ( !v25 )
      {
        v15 = -1073741801;
        goto LABEL_51;
      }
      v24 = 1;
    }
    v15 = NtQueryValueKey(v10, ValueName, KeyValuePartialInformation, v25, Length, &ResultLength);
    if ( v24 )
    {
      memcpy_0(v37, v25, v22);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v25);
    }
LABEL_51:
    v17 = v33;
    v19 = a5 != 0LL ? 2 : 0;
LABEL_52:
    v20 = v30;
  }
  v26 = v31;
  if ( v31 && Handle )
  {
    if ( v31 == v41 )
      v26 = Handle;
    NtClose(v26);
  }
  if ( v15 < 0 )
  {
    if ( v15 == -2147483643 )
      goto LABEL_64;
  }
  else
  {
    if ( v17 )
    {
      v27 = *((_DWORD *)v18 + 2);
      if ( *v20 < v27 )
        v15 = -2147483643;
      else
        memmove(v17, v18 + 12, v27);
    }
LABEL_64:
    if ( v19 )
    {
      if ( v39 )
        *v39 = *((_DWORD *)v18 + 1);
      *v20 = *((_DWORD *)v18 + 2);
    }
    else if ( v39 )
    {
      *v39 = *((_DWORD *)v18 + 1);
    }
  }
  if ( v40 )
  {
    if ( v15 >= 0 && v17 )
      *v40 = *((_DWORD *)v18 + 2);
    else
      *v40 = 0;
  }
  if ( v18 != &KeyValueInformation )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v18);
  return RtlNtStatusToDosError(v15);
}
