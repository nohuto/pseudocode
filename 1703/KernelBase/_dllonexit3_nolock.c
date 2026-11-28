/*
 * XREFs of _dllonexit3_nolock @ 0x1800125E8
 * Callers:
 *     _onexit @ 0x180012550 (_onexit.c)
 *     __dllonexit3 @ 0x1800125A0 (__dllonexit3.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall dllonexit3_nolock(PVOID Pointer, __int64 a2)
{
  unsigned int v2; // eax
  char *v5; // rdi
  PVOID v7; // r15
  SIZE_T v8; // rax
  SIZE_T v9; // rbp
  __int64 v10; // rcx
  char *v11; // rax
  PVOID v12; // rax
  char *Heap; // rax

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
      v12 = RtlEncodePointer(Heap);
      ++*(_DWORD *)(a2 + 48);
      goto LABEL_15;
    }
  }
  else
  {
    v7 = RtlDecodePointer(*(PVOID *)a2);
    v5 = (char *)RtlDecodePointer(*(PVOID *)(a2 + 8));
    v8 = RtlSizeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
    v9 = v8;
    if ( v8 > v5 - (_BYTE *)v7 )
    {
LABEL_5:
      *(_QWORD *)v5 = RtlEncodePointer(Pointer);
      *(_QWORD *)(a2 + 8) = RtlEncodePointer(v5 + 8);
      return Pointer;
    }
    v10 = 256LL;
    if ( v8 < 0x100 )
      v10 = v8;
    v11 = (char *)RtlReAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v7, v10 + v8);
    if ( v11 || (v11 = (char *)RtlReAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v7, v9 + 32)) != 0LL )
    {
      v5 = &v11[8 * ((v5 - (_BYTE *)v7) >> 3)];
      v12 = RtlEncodePointer(v11);
LABEL_15:
      *(_QWORD *)a2 = v12;
      goto LABEL_5;
    }
  }
  return 0LL;
}
