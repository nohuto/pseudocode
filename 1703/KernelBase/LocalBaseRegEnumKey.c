/*
 * XREFs of LocalBaseRegEnumKey @ 0x18003C520
 * Callers:
 *     RegEnumKeyExW @ 0x18003A670 (RegEnumKeyExW.c)
 *     RegEnumKeyExA @ 0x18007DE50 (RegEnumKeyExA.c)
 * Callees:
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x18006B0C0 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     EnumTableGetNextEnum @ 0x18007B5BC (EnumTableGetNextEnum.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     IsBaseRegCloseKeyPresent @ 0x180086C68 (IsBaseRegCloseKeyPresent.c)
 */

ULONG __fastcall LocalBaseRegEnumKey(
        HANDLE KeyHandle,
        ULONG Index,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        _QWORD *a5)
{
  _BYTE *v9; // rsi
  KEY_INFORMATION_CLASS v10; // r14d
  int NextEnum; // ebp
  ULONG v12; // eax
  void *v13; // rcx
  size_t v14; // r8
  int ClassesEnumTableAddressInternal; // eax
  _BYTE *Heap; // rax
  __int64 v18; // rcx
  NTSTATUS v19; // eax
  int v20; // eax
  void *v21; // r9
  size_t v22; // r8
  void *v23; // rcx
  ULONG ResultLength; // [rsp+40h] [rbp-188h] BYREF
  ULONG Length; // [rsp+44h] [rbp-184h]
  int v26; // [rsp+48h] [rbp-180h]
  _BYTE KeyInformation[288]; // [rsp+50h] [rbp-178h] BYREF

  ResultLength = 0;
  if ( KeyHandle == (HANDLE)-2147483644LL || KeyHandle == (HANDLE)-2147483568LL || KeyHandle == (HANDLE)-2147483552LL )
  {
    if ( (unsigned __int8)IsBaseRegCloseKeyPresent(KeyHandle) )
      return PerfRegEnumKey(KeyHandle, Index, a3, 0LL, a4, a5);
    else
      return 87;
  }
  v9 = KeyInformation;
  v10 = *((_QWORD *)a4 + 1) != 0LL;
  v26 = 0;
  if ( ((unsigned __int8)KeyHandle & 2) != 0
    && ((ClassesEnumTableAddressInternal = RegKrnGetClassesEnumTableAddressInternal(1LL),
         NextEnum = EnumTableGetNextEnum(
                      ClassesEnumTableAddressInternal,
                      (_DWORD)KeyHandle,
                      Index,
                      v10,
                      (__int64)KeyInformation,
                      288,
                      (__int64)&ResultLength),
         v12 = ResultLength,
         Length = ResultLength,
         NextEnum < 0)
     || ResultLength) )
  {
    v26 = 1;
  }
  else
  {
    NextEnum = NtEnumerateKey(KeyHandle, Index, v10, KeyInformation, 0x120u, &ResultLength);
    v12 = ResultLength;
    Length = ResultLength;
  }
  if ( NextEnum == -2147483643 )
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
    v9 = Heap;
    if ( !Heap )
      return 14;
    if ( v26 )
    {
      v20 = RegKrnGetClassesEnumTableAddressInternal(v18);
      v19 = EnumTableGetNextEnum(v20, (_DWORD)KeyHandle, Index, v10, (__int64)v9, Length, (__int64)&ResultLength);
    }
    else
    {
      v19 = NtEnumerateKey(KeyHandle, Index, v10, Heap, Length, &ResultLength);
    }
    NextEnum = v19;
  }
  if ( NextEnum >= 0 )
  {
    if ( v10 )
    {
      v21 = (void *)*((_QWORD *)a3 + 1);
      if ( v21
        && a3[1] >= (unsigned __int64)*((unsigned int *)v9 + 5) + 2
        && *((_QWORD *)a4 + 1)
        && a4[1] >= (unsigned __int64)*((unsigned int *)v9 + 4) + 2 )
      {
        v22 = *((unsigned __int16 *)v9 + 10);
        *a3 = *((_WORD *)v9 + 10);
        memmove(v21, v9 + 24, v22);
        *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * ((unsigned __int64)*a3 >> 1)) = 0;
        *a3 += 2;
        v23 = (void *)*((_QWORD *)a4 + 1);
        *a4 = *((_WORD *)v9 + 8);
        memmove(v23, &v9[*((unsigned int *)v9 + 3)], *((unsigned int *)v9 + 4));
        *(_WORD *)(*((_QWORD *)a4 + 1) + 2 * ((unsigned __int64)*a4 >> 1)) = 0;
        *a4 += 2;
      }
      else
      {
        NextEnum = -2147483643;
      }
      if ( !a5 )
        goto LABEL_13;
    }
    else
    {
      v13 = (void *)*((_QWORD *)a3 + 1);
      if ( v13 && a3[1] >= (unsigned __int64)*((unsigned int *)v9 + 3) + 2 )
      {
        v14 = *((unsigned __int16 *)v9 + 6);
        *a3 = *((_WORD *)v9 + 6);
        memmove(v13, v9 + 16, v14);
        *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * ((unsigned __int64)*a3 >> 1)) = 0;
        *a3 += 2;
      }
      else
      {
        NextEnum = -2147483643;
      }
      if ( !a5 )
        goto LABEL_13;
    }
    *a5 = *(_QWORD *)v9;
  }
LABEL_13:
  if ( v9 != KeyInformation )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
  return RtlNtStatusToDosError(NextEnum);
}
