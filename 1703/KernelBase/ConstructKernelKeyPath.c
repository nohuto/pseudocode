/*
 * XREFs of ConstructKernelKeyPath @ 0x18003C2E0
 * Callers:
 *     BaseRegOpenClassKeyFromLocation @ 0x18003A0E0 (BaseRegOpenClassKeyFromLocation.c)
 *     LocalOpenLocalMachine @ 0x18003A880 (LocalOpenLocalMachine.c)
 *     MapPredefinedHandleInternal @ 0x18003B520 (MapPredefinedHandleInternal.c)
 *     LocalBaseRegOpenKey @ 0x18003BA30 (LocalBaseRegOpenKey.c)
 *     Wow64NtCreateKey @ 0x18003DD0C (Wow64NtCreateKey.c)
 *     Wow64NtOpenKey @ 0x18007E994 (Wow64NtOpenKey.c)
 * Callees:
 *     Wow64DetectMachineTypeInternal @ 0x180007C8C (Wow64DetectMachineTypeInternal.c)
 *     Wow64RedirectKeyPathInternal @ 0x1800556BC (Wow64RedirectKeyPathInternal.c)
 *     GetKeyPath @ 0x180066404 (GetKeyPath.c)
 */

__int64 __fastcall ConstructKernelKeyPath(__int16 a1, __int64 a2, int *a3, __int64 a4, bool *a5, _UNICODE_STRING **a6)
{
  const UNICODE_STRING *v6; // r13
  int v7; // eax
  _UNICODE_STRING *v11; // r12
  int v12; // edi
  void *v13; // rcx
  NTSTATUS KeyPath; // esi
  _UNICODE_STRING *Heap; // rax
  _UNICODE_STRING *v17; // rdi
  __int64 v18; // rcx
  int v19; // ecx
  __int16 v20; // [rsp+28h] [rbp-40h]
  int KeyInformation; // [rsp+78h] [rbp+10h] BYREF
  ULONG ResultLength; // [rsp+88h] [rbp+20h] BYREF

  v6 = *(const UNICODE_STRING **)(a2 + 16);
  v7 = 0;
  KeyInformation = 0;
  *(_BYTE *)a4 = 0;
  *(_DWORD *)(a4 + 2) = 0;
  v11 = 0LL;
  *(_DWORD *)(a4 + 8) = 0;
  if ( v6->Length && (*(_QWORD *)(a2 + 8) == 0LL) != (*v6->Buffer == 92) )
  {
    KeyPath = -1073741765;
    goto LABEL_12;
  }
  v12 = a1 & 0x300;
  if ( v12 == 768 )
    goto LABEL_24;
  v13 = *(void **)(a2 + 8);
  if ( !v13 )
  {
    *a3 = v12;
LABEL_9:
    if ( v12 == 512 )
    {
      Heap = (_UNICODE_STRING *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x1060uLL);
      v11 = Heap;
      if ( !Heap )
      {
        KeyPath = -1073741801;
        goto LABEL_12;
      }
      *(_DWORD *)&Heap->Length = 135790592;
      v17 = Heap + 1;
      Heap[1].Length = 0;
      Heap->Buffer = &Heap[2].Length;
      Heap[1].MaximumLength = 2072;
      Heap[1].Buffer = (PWCH)&Heap[131].Buffer;
      v18 = *(_QWORD *)(a2 + 8);
      if ( v18
        && ((KeyPath = GetKeyPath(v18, Heap), KeyPath < 0)
         || (KeyPath = RtlAppendUnicodeToString(v11, L"\\"), KeyPath < 0))
        || (KeyPath = RtlAppendUnicodeStringToString(v11, v6), KeyPath < 0)
        || (v20 = Wow64DetectMachineTypeInternal(),
            KeyPath = Wow64RedirectKeyPathInternal(&off_180165A50, v11, &v11[1], a4, 512, v20),
            KeyPath < 0) )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
        v11 = 0LL;
        goto LABEL_12;
      }
      v19 = *(_DWORD *)(a4 + 8);
      if ( (v19 & 0x300) == 0 )
        *(_DWORD *)(a4 + 8) = v19 | *a3 & 0x300;
      *a3 = *(_DWORD *)(a4 + 8);
      v7 = KeyInformation;
      if ( *(_BYTE *)a4 )
      {
        *(_QWORD *)(a2 + 8) = 0LL;
        *(_QWORD *)(a2 + 16) = v17;
      }
      goto LABEL_11;
    }
LABEL_10:
    KeyPath = 0;
LABEL_11:
    *a5 = *a3 != v7;
    goto LABEL_12;
  }
  KeyPath = NtQueryKey(v13, KeyHandleTagsInformation, &KeyInformation, 4u, &ResultLength);
  if ( KeyPath >= 0 )
  {
    v7 = KeyInformation & 0xF01;
    KeyInformation = v7;
    if ( v12 || (v12 = v7 & 0x300, v12 != 768) )
    {
      *a3 = v12 | v7 & 0x401;
      if ( (v7 & 0x400) != 0 )
        goto LABEL_10;
      goto LABEL_9;
    }
LABEL_24:
    KeyPath = -1073741811;
  }
LABEL_12:
  *a6 = v11;
  return (unsigned int)KeyPath;
}
