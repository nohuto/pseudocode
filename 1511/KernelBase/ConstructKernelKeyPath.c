/*
 * XREFs of ConstructKernelKeyPath @ 0x180020730
 * Callers:
 *     LocalOpenLocalMachine @ 0x18001E1F0 (LocalOpenLocalMachine.c)
 *     BaseRegOpenClassKeyFromLocation @ 0x18001E3E0 (BaseRegOpenClassKeyFromLocation.c)
 *     LocalBaseRegOpenKey @ 0x180020280 (LocalBaseRegOpenKey.c)
 *     Wow64NtOpenKey @ 0x18002136C (Wow64NtOpenKey.c)
 *     Wow64NtCreateKey @ 0x180021524 (Wow64NtCreateKey.c)
 * Callees:
 *     Wow64RedirectKeyPathInternal @ 0x18004FBDC (Wow64RedirectKeyPathInternal.c)
 *     Wow64DetectMachineTypeInternal @ 0x180058574 (Wow64DetectMachineTypeInternal.c)
 *     GetKeyPath @ 0x18006085C (GetKeyPath.c)
 */

__int64 __fastcall ConstructKernelKeyPath(__int16 a1, __int64 a2, int *a3, __int64 a4, bool *a5, _UNICODE_STRING **a6)
{
  const UNICODE_STRING *v6; // r13
  int v7; // eax
  _UNICODE_STRING *v11; // r14
  NTSTATUS KeyPath; // ebx
  int v13; // esi
  void *v14; // rcx
  _UNICODE_STRING *Heap; // rax
  _UNICODE_STRING *v16; // rsi
  __int64 v17; // rcx
  int v18; // ecx
  int v19; // eax
  __int16 v21; // [rsp+28h] [rbp-40h]
  int KeyInformation; // [rsp+78h] [rbp+10h] BYREF
  ULONG ResultLength; // [rsp+88h] [rbp+20h] BYREF

  v6 = *(const UNICODE_STRING **)(a2 + 16);
  v7 = 0;
  *(_DWORD *)(a4 + 2) = 0;
  KeyInformation = 0;
  *(_BYTE *)a4 = 0;
  v11 = 0LL;
  *(_DWORD *)(a4 + 8) = 0;
  if ( v6->Length && (*(_QWORD *)(a2 + 8) == 0LL) != (*v6->Buffer == 92) )
  {
    KeyPath = -1073741765;
    goto LABEL_27;
  }
  v13 = a1 & 0x300;
  if ( v13 == 768 )
  {
LABEL_5:
    KeyPath = -1073741811;
    goto LABEL_27;
  }
  v14 = *(void **)(a2 + 8);
  if ( v14 )
  {
    KeyPath = NtQueryKey(v14, KeyHandleTagsInformation, &KeyInformation, 4u, &ResultLength);
    if ( KeyPath < 0 )
      goto LABEL_27;
    v7 = KeyInformation & 0xF01;
    KeyInformation = v7;
    if ( !v13 )
    {
      v13 = v7 & 0x300;
      if ( v13 == 768 )
        goto LABEL_5;
    }
    *a3 = v13 | v7 & 0x401;
    if ( (v7 & 0x400) != 0 )
    {
LABEL_11:
      KeyPath = 0;
      *a5 = *a3 != v7;
      goto LABEL_27;
    }
  }
  else
  {
    *a3 = v13;
  }
  if ( v13 != 512 )
    goto LABEL_11;
  Heap = (_UNICODE_STRING *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x1060uLL);
  v11 = Heap;
  if ( Heap )
  {
    *(_DWORD *)&Heap->Length = 135790592;
    v16 = Heap + 1;
    Heap[1].Length = 0;
    Heap->Buffer = &Heap[2].Length;
    Heap[1].MaximumLength = 2072;
    Heap[1].Buffer = (PWCH)&Heap[131].Buffer;
    v17 = *(_QWORD *)(a2 + 8);
    if ( v17
      && ((KeyPath = GetKeyPath(v17, Heap), KeyPath < 0) || (KeyPath = RtlAppendUnicodeToString(v11, L"\\"), KeyPath < 0))
      || (KeyPath = RtlAppendUnicodeStringToString(v11, v6), KeyPath < 0)
      || (v21 = Wow64DetectMachineTypeInternal(),
          KeyPath = Wow64RedirectKeyPathInternal(&off_18019B750, v11, &v11[1], a4, 512, v21),
          KeyPath < 0) )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
      v11 = 0LL;
    }
    else
    {
      v18 = *(_DWORD *)(a4 + 8);
      if ( (v18 & 0x300) == 0 )
        *(_DWORD *)(a4 + 8) = v18 | *a3 & 0x300;
      *a3 = *(_DWORD *)(a4 + 8);
      v19 = KeyInformation;
      if ( *(_BYTE *)a4 )
      {
        *(_QWORD *)(a2 + 8) = 0LL;
        *(_QWORD *)(a2 + 16) = v16;
      }
      *a5 = *a3 != v19;
    }
  }
  else
  {
    KeyPath = -1073741801;
  }
LABEL_27:
  *a6 = v11;
  return (unsigned int)KeyPath;
}
