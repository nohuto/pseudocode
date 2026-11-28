/*
 * XREFs of ConstructKernelKeyPath @ 0x18002DF30
 * Callers:
 *     Wow64NtCreateKey @ 0x18002ABF8 (Wow64NtCreateKey.c)
 *     BaseRegOpenClassKeyFromLocation @ 0x18002C4B0 (BaseRegOpenClassKeyFromLocation.c)
 *     Wow64NtOpenKey @ 0x18002DE10 (Wow64NtOpenKey.c)
 * Callees:
 *     Wow64RedirectKeyPathInternal @ 0x180051AA0 (Wow64RedirectKeyPathInternal.c)
 *     Wow64DetectMachineTypeInternal @ 0x18005D0D4 (Wow64DetectMachineTypeInternal.c)
 *     GetKeyPath @ 0x18006436C (GetKeyPath.c)
 */

__int64 __fastcall ConstructKernelKeyPath(__int16 a1, __int64 a2, int *a3, __int64 a4, bool *a5, _UNICODE_STRING **a6)
{
  const UNICODE_STRING *v6; // r13
  _UNICODE_STRING *v10; // r12
  int v11; // eax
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
  KeyInformation = 0;
  *(_BYTE *)a4 = 0;
  *(_DWORD *)(a4 + 2) = 0;
  v10 = 0LL;
  v11 = 0;
  *(_DWORD *)(a4 + 8) = 0;
  if ( v6->Length && (*(_QWORD *)(a2 + 8) == 0LL) != (*v6->Buffer == 92) )
  {
    KeyPath = -1073741765;
    goto LABEL_12;
  }
  v12 = a1 & 0x300;
  if ( v12 == 768 )
    goto LABEL_25;
  v13 = *(void **)(a2 + 8);
  if ( !v13 )
  {
    *a3 = v12;
LABEL_9:
    if ( v12 == 512 )
    {
      Heap = (_UNICODE_STRING *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x1060uLL);
      v10 = Heap;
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
         || (KeyPath = RtlAppendUnicodeToString(v10, L"\\"), KeyPath < 0))
        || (KeyPath = RtlAppendUnicodeStringToString(v10, v6), KeyPath < 0)
        || (v20 = Wow64DetectMachineTypeInternal(),
            KeyPath = Wow64RedirectKeyPathInternal(&off_180147EB0, v10, &v10[1], a4, 512, v20),
            KeyPath < 0) )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
        v10 = 0LL;
        goto LABEL_12;
      }
      v19 = *(_DWORD *)(a4 + 8);
      if ( (v19 & 0x300) == 0 )
        *(_DWORD *)(a4 + 8) = v19 | *a3 & 0x300;
      *a3 = *(_DWORD *)(a4 + 8);
      v11 = KeyInformation;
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
    *a5 = *a3 != v11;
    goto LABEL_12;
  }
  KeyPath = NtQueryKey(v13, KeyHandleTagsInformation, &KeyInformation, 4u, &ResultLength);
  if ( KeyPath >= 0 )
  {
    v11 = KeyInformation & 0xF01;
    KeyInformation = v11;
    if ( v12 || (v12 = v11 & 0x300, v12 != 768) )
    {
      *a3 = v12 | v11 & 0x401;
      if ( (v11 & 0x400) != 0 )
        goto LABEL_10;
      goto LABEL_9;
    }
LABEL_25:
    KeyPath = -1073741811;
  }
LABEL_12:
  *a6 = v10;
  return (unsigned int)KeyPath;
}
