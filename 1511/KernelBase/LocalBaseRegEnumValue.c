/*
 * XREFs of LocalBaseRegEnumValue @ 0x18001D5A0
 * Callers:
 *     RegEnumValueW @ 0x18001D380 (RegEnumValueW.c)
 *     RegEnumValueA @ 0x1800591B0 (RegEnumValueA.c)
 * Callees:
 *     ValStateRelease @ 0x180004E68 (ValStateRelease.c)
 *     BaseRegGetClassKeyValueState @ 0x18006BFA4 (BaseRegGetClassKeyValueState.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     IsBaseRegCloseKeyPresent @ 0x18007A344 (IsBaseRegCloseKeyPresent.c)
 */

ULONG __fastcall LocalBaseRegEnumValue(
        HANDLE KeyHandle,
        ULONG a2,
        unsigned __int16 *a3,
        _DWORD *a4,
        void *a5,
        unsigned int *a6,
        unsigned int *a7)
{
  KEY_VALUE_INFORMATION_CLASS v7; // r14d
  __int64 v10; // rbp
  HANDLE v11; // rsi
  ULONG Length; // ebp
  PVOID Heap; // rax
  _DWORD *v14; // rbx
  int v15; // ebp
  void **v16; // rsi
  unsigned __int64 v17; // rax
  size_t v18; // rax
  const void *v19; // rdx
  void *v20; // rcx
  unsigned int v21; // eax
  ULONG v23; // ebp
  NTSTATUS ClassKeyValueState; // eax
  __int64 v25; // rax
  void *v26; // rcx
  void *v27; // rcx
  void *v28; // r8
  ULONG Index; // [rsp+40h] [rbp-168h]
  PVOID v30; // [rsp+48h] [rbp-160h] BYREF
  ULONG ResultLength; // [rsp+50h] [rbp-158h] BYREF
  _DWORD *v32; // [rsp+58h] [rbp-150h]
  PVOID P; // [rsp+60h] [rbp-148h]
  _BYTE v34[224]; // [rsp+70h] [rbp-138h] BYREF

  v7 = KeyValueBasicInformation;
  v10 = a2;
  v11 = KeyHandle;
  v32 = a4;
  Index = a2;
  P = 0LL;
  v30 = 0LL;
  if ( a6 && !a5 )
    *a6 = 0;
  if ( KeyHandle == (HANDLE)-2147483644LL || KeyHandle == (HANDLE)-2147483568LL || KeyHandle == (HANDLE)-2147483552LL )
  {
    if ( (unsigned __int8)IsBaseRegCloseKeyPresent() )
      return PerfRegEnumValue(v11, (unsigned int)v10, a3, 0LL, a4, a5, a6, a7, Index);
    else
      return 87;
  }
  if ( ((unsigned __int8)KeyHandle & 2) != 0 )
  {
    ClassKeyValueState = BaseRegGetClassKeyValueState(KeyHandle, a2, &v30);
    if ( ClassKeyValueState < 0 )
      return RtlNtStatusToDosError(ClassKeyValueState);
    if ( v30 )
    {
      v25 = *((_QWORD *)v30 + 5);
      Index = *(_DWORD *)(v25 + 8 * v10);
      if ( *(_DWORD *)(v25 + 8 * v10 + 4) )
        v11 = (HANDLE)*((_QWORD *)v30 + 1);
      else
        v11 = (HANDLE)*((_QWORD *)v30 + 2);
    }
  }
  Length = a3[1];
  if ( a6 )
  {
    v7 = KeyValueFullInformation;
    Length += *a6;
  }
  if ( Length <= 0xC4 )
  {
    v14 = v34;
    Length = 220;
  }
  else
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Length + 24LL);
    P = Heap;
    if ( !Heap )
      return 14;
    v14 = Heap;
  }
  v15 = NtEnumerateValueKey(v11, Index, v7, v14, Length, &ResultLength);
  if ( v15 != -2147483643 )
    goto LABEL_14;
  if ( v7 == KeyValueBasicInformation )
  {
    if ( a3[1] < (unsigned __int64)(unsigned int)v14[2] + 2 )
      goto LABEL_14;
    goto LABEL_44;
  }
  if ( a3[1] >= (unsigned __int64)(unsigned int)v14[4] + 2 && (!a5 || a6 && *a6 >= v14[3]) )
  {
LABEL_44:
    v23 = ResultLength;
    v14 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, ResultLength);
    if ( v14 )
    {
      v15 = NtEnumerateValueKey(v11, Index, v7, v14, v23, &ResultLength);
      goto LABEL_14;
    }
    ValStateRelease((void **)v30);
    return 14;
  }
LABEL_14:
  v16 = (void **)v30;
  if ( v30 )
  {
    v26 = (void *)*((_QWORD *)v30 + 1);
    if ( v26 && v26 != *(void **)v30 )
      NtClose(v26);
    v27 = v16[2];
    if ( v27 && v27 != *v16 )
      NtClose(v27);
    v28 = v16[5];
    if ( v28 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v28);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v30);
  }
  if ( v15 >= 0 )
  {
    v17 = a3[1];
    if ( v7 )
    {
      if ( v17 < (unsigned __int64)(unsigned int)v14[4] + 2 )
      {
        v15 = -2147483643;
        goto LABEL_22;
      }
      v18 = *((unsigned __int16 *)v14 + 8);
      v19 = v14 + 5;
    }
    else
    {
      if ( v17 < (unsigned __int64)(unsigned int)v14[2] + 2 )
      {
        v15 = -2147483643;
        goto LABEL_73;
      }
      v18 = *((unsigned __int16 *)v14 + 4);
      v19 = v14 + 3;
    }
    v20 = (void *)*((_QWORD *)a3 + 1);
    *a3 = v18;
    memmove(v20, v19, v18);
    *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * ((unsigned __int64)*a3 >> 1)) = 0;
    *a3 += 2;
    if ( a5 )
    {
      v21 = v14[3];
      if ( *a6 < v21 )
        v15 = -2147483643;
      else
        memmove(a5, (char *)v14 + (unsigned int)v14[2], v21);
    }
LABEL_22:
    if ( v7 )
    {
      if ( v32 )
        *v32 = v14[1];
      *a6 = v14[3];
      goto LABEL_26;
    }
LABEL_73:
    if ( v32 )
      *v32 = v14[1];
    goto LABEL_26;
  }
  if ( v15 == -2147483643 )
    goto LABEL_22;
LABEL_26:
  if ( v15 < 0 )
  {
    if ( a7 )
      *a7 = 0;
  }
  else if ( a7 && a6 )
  {
    *a7 = *a6;
  }
  if ( P && v14 != P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( v14 != (_DWORD *)v34 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
  return RtlNtStatusToDosError(v15);
}
