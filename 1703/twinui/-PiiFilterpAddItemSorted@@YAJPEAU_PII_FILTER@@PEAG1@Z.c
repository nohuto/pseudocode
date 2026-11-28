/*
 * XREFs of ?PiiFilterpAddItemSorted@@YAJPEAU_PII_FILTER@@PEAG1@Z @ 0x18003DEC0
 * Callers:
 *     ?PiiFilterpAddProfiles@@YAJPEAU_PII_FILTER@@@Z @ 0x18003CED0 (-PiiFilterpAddProfiles@@YAJPEAU_PII_FILTER@@@Z.c)
 *     ?PiiFilterpAddEnvironment@@YAJPEAU_PII_FILTER@@@Z @ 0x18003DA58 (-PiiFilterpAddEnvironment@@YAJPEAU_PII_FILTER@@@Z.c)
 * Callees:
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

__int64 __fastcall PiiFilterpAddItemSorted(_PII_FILTER *PiiFilter, wchar_t *Name, wchar_t *Value)
{
  unsigned __int64 v4; // r9
  unsigned __int64 Count; // r10
  unsigned int v8; // r8d
  unsigned __int64 v9; // rax
  char *v10; // rdx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // kr00_8
  char *Buffer; // rcx
  char *v14; // rax
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // r13
  __int64 v17; // rax
  rsize_t v18; // r15
  __int64 v19; // r14
  rsize_t v20; // r14
  wchar_t *Heap; // rax
  wchar_t *v22; // rbx
  unsigned __int64 v23; // r14
  char *v24; // rcx
  wchar_t **v25; // rbp
  char *v26; // rax
  unsigned __int64 v27; // rcx
  __int64 result; // rax
  wchar_t **v29; // rcx
  wchar_t **v30; // rax
  unsigned __int64 GrowByDelta; // r15
  unsigned __int64 v32; // r15
  unsigned __int128 v33; // rax
  size_t v34; // r12
  void *v35; // r8
  void *HeapHandle; // rcx
  PVOID v37; // rax
  PVOID v38; // rbp
  unsigned __int64 v39; // r14
  unsigned __int64 v40; // rdx
  unsigned __int64 v41; // r14
  unsigned __int128 v42; // rax
  size_t v43; // r15
  void *v44; // r8
  void *v45; // rcx
  PVOID v46; // rax
  PVOID v47; // rbp

  v4 = -1LL;
  do
    ++v4;
  while ( Name[v4] );
  Count = PiiFilter->Items.Array.Array.Count;
  v8 = 0;
  if ( Count )
  {
    v9 = 0LL;
    do
    {
      v10 = 0LL;
      if ( v9 < Count )
      {
        v12 = v9;
        v11 = PiiFilter->Items.Array.Array.ItemSize * v9;
        if ( is_mul_ok(PiiFilter->Items.Array.Array.ItemSize, v12)
          && (Buffer = (char *)PiiFilter->Items.Array.Array.Buffer, v14 = &Buffer[v11], v14 >= Buffer) )
        {
          v10 = v14;
        }
        else
        {
          v10 = 0LL;
        }
      }
      v15 = -1LL;
      do
        ++v15;
      while ( *(_WORD *)(*(_QWORD *)v10 + 2 * v15) );
      if ( v4 > v15 )
        break;
      v9 = ++v8;
    }
    while ( v8 < Count );
  }
  v16 = v8;
  v17 = -1LL;
  do
    ++v17;
  while ( Name[v17] );
  v18 = v17 + 1;
  v19 = -1LL;
  do
    ++v19;
  while ( Value[v19] );
  v20 = v19 + 1;
  Heap = (wchar_t *)RtlAllocateHeap(PiiFilter->Items.Array.Array.HeapHandle, 0, 2 * (v20 + v18));
  v22 = Heap;
  if ( Heap )
    memset_0(Heap, 0, 2 * (v20 + v18));
  if ( !v22 )
    return 3221225495LL;
  wcscpy_s(v22, v18, Name);
  wcscpy_s(&v22[v18], v20, Value);
  v23 = PiiFilter->Items.Array.Array.Count;
  if ( v16 >= v23 )
  {
    if ( v23 >= PiiFilter->Items.Array.Array.Capacity )
    {
      if ( v23 + 1 <= PiiFilter->Items.Array.Array.Capacity )
        return 3221225485LL;
      GrowByDelta = PiiFilter->Items.Array.Array.GrowByDelta;
      if ( v23 + GrowByDelta < v23 + 1 )
        return 3221225621LL;
      v32 = (v23 + GrowByDelta) & ~(GrowByDelta - 1);
      if ( is_mul_ok(PiiFilter->Items.Array.Array.Capacity, PiiFilter->Items.Array.Array.ItemSize)
        && (v33 = v32 * (unsigned __int128)PiiFilter->Items.Array.Array.ItemSize,
            v34 = v32 * PiiFilter->Items.Array.Array.ItemSize,
            is_mul_ok(v32, PiiFilter->Items.Array.Array.ItemSize)) )
      {
        v35 = PiiFilter->Items.Array.Array.Buffer;
        HeapHandle = PiiFilter->Items.Array.Array.HeapHandle;
        if ( v35 )
        {
          v38 = RtlReAllocateHeap(HeapHandle, DWORD2(v33), v35, v32 * PiiFilter->Items.Array.Array.ItemSize);
        }
        else
        {
          v37 = RtlAllocateHeap(HeapHandle, DWORD2(v33), v32 * PiiFilter->Items.Array.Array.ItemSize);
          v38 = v37;
          if ( v37 )
            memset_0(v37, 0, v34);
        }
        if ( v38 )
        {
          PiiFilter->Items.Array.Array.Buffer = v38;
          result = 0LL;
          PiiFilter->Items.Array.Array.Capacity = v32;
        }
        else
        {
          result = 3221225495LL;
        }
      }
      else
      {
        result = 3221225621LL;
      }
      if ( (_DWORD)result )
        return result;
    }
    if ( is_mul_ok(PiiFilter->Items.Array.Array.ItemSize, v23) )
    {
      v29 = (wchar_t **)PiiFilter->Items.Array.Array.Buffer;
      v30 = (wchar_t **)((char *)v29 + PiiFilter->Items.Array.Array.ItemSize * v23);
      if ( v30 >= v29 )
      {
        *v30 = v22;
        goto LABEL_28;
      }
    }
    return 3221225621LL;
  }
  if ( v23 < PiiFilter->Items.Array.Array.Capacity )
  {
LABEL_22:
    if ( is_mul_ok(PiiFilter->Items.Array.Array.ItemSize, v16) )
    {
      v24 = (char *)PiiFilter->Items.Array.Array.Buffer;
      if ( &v24[PiiFilter->Items.Array.Array.ItemSize * v16] >= v24 )
      {
        v25 = (wchar_t **)&v24[PiiFilter->Items.Array.Array.ItemSize * v16];
        if ( is_mul_ok(PiiFilter->Items.Array.Array.ItemSize, v16 + 1) )
        {
          v26 = &v24[PiiFilter->Items.Array.Array.ItemSize * (v16 + 1)];
          if ( v26 >= v24 )
          {
            v27 = PiiFilter->Items.Array.Array.Count - v16;
            if ( is_mul_ok(v27, PiiFilter->Items.Array.Array.ItemSize) )
            {
              memmove(v26, v25, v27 * PiiFilter->Items.Array.Array.ItemSize);
              *v25 = v22;
LABEL_28:
              ++PiiFilter->Items.Array.Array.Count;
              return 0LL;
            }
          }
        }
      }
    }
    return 3221225621LL;
  }
  v39 = v23 + 1;
  if ( v39 <= PiiFilter->Items.Array.Array.Capacity )
    return 3221225485LL;
  v40 = PiiFilter->Items.Array.Array.GrowByDelta;
  if ( v39 + v40 - 1 < v39 )
    return 3221225621LL;
  v41 = (v39 + v40 - 1) & ~(v40 - 1);
  if ( is_mul_ok(PiiFilter->Items.Array.Array.Capacity, PiiFilter->Items.Array.Array.ItemSize)
    && (v42 = v41 * (unsigned __int128)PiiFilter->Items.Array.Array.ItemSize,
        v43 = v41 * PiiFilter->Items.Array.Array.ItemSize,
        is_mul_ok(v41, PiiFilter->Items.Array.Array.ItemSize)) )
  {
    v44 = PiiFilter->Items.Array.Array.Buffer;
    v45 = PiiFilter->Items.Array.Array.HeapHandle;
    if ( v44 )
    {
      v47 = RtlReAllocateHeap(v45, DWORD2(v42), v44, v41 * PiiFilter->Items.Array.Array.ItemSize);
    }
    else
    {
      v46 = RtlAllocateHeap(v45, DWORD2(v42), v41 * PiiFilter->Items.Array.Array.ItemSize);
      v47 = v46;
      if ( v46 )
        memset_0(v46, 0, v43);
    }
    if ( v47 )
    {
      PiiFilter->Items.Array.Array.Buffer = v47;
      result = 0LL;
      PiiFilter->Items.Array.Array.Capacity = v41;
    }
    else
    {
      result = 3221225495LL;
    }
  }
  else
  {
    result = 3221225621LL;
  }
  if ( !(_DWORD)result )
    goto LABEL_22;
  return result;
}
