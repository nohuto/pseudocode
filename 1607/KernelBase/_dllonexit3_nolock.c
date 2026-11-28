/*
 * XREFs of _dllonexit3_nolock @ 0x180068B80
 * Callers:
 *     __dllonexit3 @ 0x180068B30 (__dllonexit3.c)
 *     _onexit @ 0x1800B0430 (_onexit.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall dllonexit3_nolock(PVOID Pointer, __int64 a2)
{
  unsigned int v2; // eax
  char *v5; // rdi
  char *Heap; // rax
  PVOID v8; // rax
  PVOID v9; // r15
  SIZE_T v10; // rax
  SIZE_T v11; // rbp
  __int64 v12; // rcx
  char *v13; // rax

  v2 = *(_DWORD *)(a2 + 48);
  if ( v2 < 4 )
  {
    if ( v2 )
    {
      v5 = (char *)RtlDecodePointer(*(PVOID *)(a2 + 8));
    }
    else
    {
      v5 = (char *)(a2 + 16);
      *(_QWORD *)a2 = RtlEncodePointer((PVOID)(a2 + 16));
    }
    ++*(_DWORD *)(a2 + 48);
    goto LABEL_5;
  }
  if ( v2 == 4 )
  {
    Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x40uLL);
    if ( Heap )
    {
      v5 = Heap + 32;
      *(_OWORD *)Heap = *(_OWORD *)(a2 + 16);
      *((_OWORD *)Heap + 1) = *(_OWORD *)(a2 + 32);
      v8 = RtlEncodePointer(Heap);
      ++*(_DWORD *)(a2 + 48);
LABEL_17:
      *(_QWORD *)a2 = v8;
      goto LABEL_5;
    }
  }
  else
  {
    v9 = RtlDecodePointer(*(PVOID *)a2);
    v5 = (char *)RtlDecodePointer(*(PVOID *)(a2 + 8));
    v10 = RtlSizeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
    v11 = v10;
    if ( v10 > v5 - (_BYTE *)v9 )
    {
LABEL_5:
      *(_QWORD *)v5 = RtlEncodePointer(Pointer);
      *(_QWORD *)(a2 + 8) = RtlEncodePointer(v5 + 8);
      return Pointer;
    }
    v12 = 256LL;
    if ( v10 < 0x100 )
      v12 = v10;
    v13 = (char *)RtlReAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v9, v12 + v10);
    if ( v13 || (v13 = (char *)RtlReAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v9, v11 + 32)) != 0LL )
    {
      v5 = &v13[8 * ((v5 - (_BYTE *)v9) >> 3)];
      v8 = RtlEncodePointer(v13);
      goto LABEL_17;
    }
  }
  return 0LL;
}
