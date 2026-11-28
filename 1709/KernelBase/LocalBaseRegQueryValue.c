/*
 * XREFs of LocalBaseRegQueryValue @ 0x18003FA10
 * Callers:
 *     RegQueryValueExA @ 0x18003D120 (RegQueryValueExA.c)
 *     RegQueryValueExW @ 0x18003F2B0 (RegQueryValueExW.c)
 * Callees:
 *     BaseRegOpenClassKeyFromLocation @ 0x18003E0F0 (BaseRegOpenClassKeyFromLocation.c)
 *     BaseRegGetKeySemantics @ 0x180040E00 (BaseRegGetKeySemantics.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800843EC (IsBaseRegCloseKeyPresent.c)
 *     memcpy_0 @ 0x180087B27 (memcpy_0.c)
 *     memset_0 @ 0x180087B2D (memset_0.c)
 */

ULONG __fastcall LocalBaseRegQueryValue(
        HANDLE KeyHandle,
        PUNICODE_STRING ValueName,
        _DWORD *a3,
        void *a4,
        unsigned int *a5,
        _DWORD *a6)
{
  char *p_KeyValueInformation; // r15
  KEY_VALUE_INFORMATION_CLASS v11; // r13d
  HANDLE v12; // rsi
  char *Heap; // rax
  NTSTATUS v14; // edi
  size_t v15; // rsi
  void *v16; // r12
  HANDLE v17; // rcx
  unsigned int v18; // eax
  NTSTATUS v19; // ecx
  SIZE_T Length; // rdi
  char *v22; // rax
  int KeySemantics; // eax
  HANDLE v24; // rax
  _OWORD *v25; // r8
  _OWORD *v26; // rcx
  int v27; // [rsp+40h] [rbp-C0h]
  int v28; // [rsp+40h] [rbp-C0h]
  HANDLE Handle; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE v30; // [rsp+50h] [rbp-B0h]
  ULONG ResultLength; // [rsp+58h] [rbp-A8h] BYREF
  PVOID v32; // [rsp+60h] [rbp-A0h]
  void *Src; // [rsp+68h] [rbp-98h]
  HANDLE KeyHandlea; // [rsp+70h] [rbp-90h]
  size_t Size; // [rsp+78h] [rbp-88h]
  _QWORD v36[2]; // [rsp+80h] [rbp-80h] BYREF
  PVOID P; // [rsp+90h] [rbp-70h]
  void *v38; // [rsp+98h] [rbp-68h]
  _DWORD *v39; // [rsp+A0h] [rbp-60h]
  _DWORD *v40; // [rsp+A8h] [rbp-58h]
  UNICODE_STRING Source; // [rsp+B0h] [rbp-50h] BYREF
  char KeyValueInformation; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v43; // [rsp+C8h] [rbp-38h]
  __int64 v44; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v45[400]; // [rsp+150h] [rbp+50h] BYREF

  Size = (size_t)KeyHandle;
  v38 = a4;
  v39 = a3;
  v40 = a6;
  v30 = 0LL;
  Handle = 0LL;
  KeyHandlea = KeyHandle;
  if ( !ValueName || !ValueName->Length || (ValueName->Length & 1) != 0 )
    goto LABEL_89;
  if ( !ValueName->Buffer )
  {
LABEL_52:
    if ( ValueName->Length == 2 && !ValueName->MaximumLength )
      goto LABEL_8;
    return 87;
  }
  if ( !a5 || !a6 || !a3 )
  {
LABEL_89:
    if ( ValueName->Buffer )
      return 87;
    goto LABEL_52;
  }
LABEL_8:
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
  p_KeyValueInformation = &KeyValueInformation;
  v11 = KeyValueBasicInformation;
  if ( a5 )
    v11 = KeyValuePartialInformation;
  if ( ((unsigned __int8)KeyHandle & 2) != 0 )
  {
    v36[1] = 0x18A00000000LL;
    *(_QWORD *)&Source.Length = 0LL;
    Source.Buffer = 0LL;
    memset_0(v45, 0, 0x18AuLL);
    v36[0] = 0LL;
    P = v45;
    Handle = 0LL;
    v30 = 0LL;
    KeySemantics = BaseRegGetKeySemantics(KeyHandle, &Source);
    if ( KeySemantics < 0 )
    {
      v19 = KeySemantics;
      return RtlNtStatusToDosError(v19);
    }
    v30 = KeyHandle;
    BaseRegOpenClassKeyFromLocation((__int64)v36, KeyHandle, &Source, 0x2000000, 1, 0, &Handle, 0LL);
    if ( (v36[0] & 0x20) != 0 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    if ( v30 )
    {
      v24 = KeyHandle;
      if ( Handle )
        v24 = v30;
      KeyHandlea = v24;
    }
  }
  v12 = KeyHandlea;
  while ( 1 )
  {
    v27 = 0;
    Heap = &KeyValueInformation;
    v32 = &KeyValueInformation;
    Src = 0LL;
    if ( (((unsigned __int8)&v44 - 64) & 7) != 0 )
    {
      Src = &KeyValueInformation;
      Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x90uLL);
      v32 = Heap;
      if ( !Heap )
      {
        v14 = -1073741801;
        goto LABEL_23;
      }
      v27 = 1;
    }
    v14 = NtQueryValueKey(v12, ValueName, v11, Heap, 0x90u, &ResultLength);
    if ( v27 )
    {
      v25 = v32;
      v26 = Src;
      *(_OWORD *)Src = *(_OWORD *)v32;
      v26[1] = v25[1];
      v26[2] = v25[2];
      v26[3] = v25[3];
      v26[4] = v25[4];
      v26[5] = v25[5];
      v26[6] = v25[6];
      v26[7] = v25[7];
      v26[8] = v25[8];
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v25);
    }
LABEL_23:
    if ( !v30 || !Handle || v12 == Handle || v14 != -1073741772 )
      break;
    v12 = Handle;
    KeyHandlea = Handle;
  }
  v15 = Size;
  v16 = v38;
  if ( v14 != -2147483643 )
    goto LABEL_25;
  if ( !v38 )
  {
    v14 = 0;
    goto LABEL_25;
  }
  if ( v11 != KeyValuePartialInformation || *a5 < v43 )
  {
LABEL_25:
    v17 = v30;
    if ( v30 && Handle )
    {
      if ( v30 == (HANDLE)v15 )
        v17 = Handle;
      NtClose(v17);
    }
    if ( v14 < 0 )
    {
      if ( v14 != -2147483643 )
      {
LABEL_34:
        if ( v40 )
        {
          if ( v14 >= 0 && v16 )
            *v40 = *((_DWORD *)p_KeyValueInformation + 2);
          else
            *v40 = 0;
        }
        if ( p_KeyValueInformation != &KeyValueInformation )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, p_KeyValueInformation);
        v19 = v14;
        return RtlNtStatusToDosError(v19);
      }
    }
    else if ( v16 )
    {
      v18 = *((_DWORD *)p_KeyValueInformation + 2);
      if ( *a5 < v18 )
        v14 = -2147483643;
      else
        memmove(v16, p_KeyValueInformation + 12, v18);
    }
    if ( v11 )
    {
      if ( v39 )
        *v39 = *((_DWORD *)p_KeyValueInformation + 1);
      *a5 = *((_DWORD *)p_KeyValueInformation + 2);
    }
    else if ( v39 )
    {
      *v39 = *((_DWORD *)p_KeyValueInformation + 1);
    }
    goto LABEL_34;
  }
  Length = ResultLength;
  Size = ResultLength;
  v22 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, ResultLength);
  p_KeyValueInformation = v22;
  if ( v22 )
  {
    Src = v22;
    v28 = 0;
    v32 = 0LL;
    if ( ((unsigned __int8)v22 & 7) != 0 )
    {
      v32 = v22;
      v22 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Length);
      Src = v22;
      if ( !v22 )
      {
        v14 = -1073741801;
        goto LABEL_25;
      }
      v28 = 1;
    }
    v14 = NtQueryValueKey(KeyHandlea, ValueName, KeyValuePartialInformation, v22, Length, &ResultLength);
    if ( v28 )
    {
      memcpy_0(v32, Src, Size);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Src);
    }
    goto LABEL_25;
  }
  return 14;
}
