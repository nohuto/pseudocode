/*
 * XREFs of ?Insert@RtlNameValueArray@@QEAAJPEBG00_K@Z @ 0x180022D90
 * Callers:
 *     ?PiiFilterpAddProfiles@@YAJPEAU_PII_FILTER@@@Z @ 0x180065960 (-PiiFilterpAddProfiles@@YAJPEAU_PII_FILTER@@@Z.c)
 *     ?PiiFilterpAddItemSorted@@YAJPEAU_PII_FILTER@@PEAG1@Z @ 0x180065DD4 (-PiiFilterpAddItemSorted@@YAJPEAU_PII_FILTER@@PEAG1@Z.c)
 * Callees:
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 */

__int64 __fastcall RtlNameValueArray::Insert(
        RtlNameValueArray *this,
        const wchar_t *Name,
        const wchar_t *Value,
        const wchar_t *Index,
        unsigned __int64 Prefix)
{
  __int64 v6; // rbx
  rsize_t v9; // rbx
  __int64 v10; // rsi
  rsize_t v11; // rsi
  wchar_t *Heap; // rax
  wchar_t *v13; // r14
  unsigned __int64 Count; // r14
  char *v15; // rcx
  wchar_t **v16; // rsi
  char *v17; // rax
  unsigned __int64 v18; // rcx
  __int64 result; // rax
  char *v20; // rcx
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // r15
  unsigned __int64 v23; // r15
  unsigned __int128 v24; // rax
  size_t v25; // r12
  void *Buffer; // r8
  void *HeapHandle; // rcx
  PVOID v28; // rax
  PVOID v29; // rsi
  unsigned __int64 v30; // r14
  unsigned __int64 v31; // r15
  unsigned __int64 v32; // r15
  unsigned __int128 v33; // rax
  size_t v34; // r14
  void *v35; // r8
  void *v36; // rcx
  PVOID v37; // rax
  PVOID v38; // rsi
  wchar_t *String; // [rsp+58h] [rbp+10h]

  v6 = -1LL;
  do
    ++v6;
  while ( Value[v6] );
  v9 = v6 + 1;
  v10 = -1LL;
  do
    ++v10;
  while ( Index[v10] );
  v11 = v10 + 1;
  Heap = (wchar_t *)RtlAllocateHeap(this->Array.Array.HeapHandle, 0, 2 * (v11 + v9));
  v13 = Heap;
  if ( Heap )
    memset_0(Heap, 0, 2 * (v11 + v9));
  String = v13;
  if ( !v13 )
    return 3221225495LL;
  wcscpy_s(v13, v9, Value);
  wcscpy_s(&v13[v9], v11, Index);
  Count = this->Array.Array.Count;
  if ( Prefix >= Count )
  {
    if ( Count >= this->Array.Array.Capacity )
    {
      v21 = Count + 1;
      if ( Count + 1 <= this->Array.Array.Capacity )
        return 3221225485LL;
      v22 = this->Array.Array.GrowByDelta - 1;
      if ( v22 + v21 < v21 )
        return 3221225621LL;
      v23 = (v22 + v21) & ~v22;
      if ( is_mul_ok(this->Array.Array.Capacity, this->Array.Array.ItemSize)
        && (v24 = v23 * (unsigned __int128)this->Array.Array.ItemSize,
            v25 = v23 * this->Array.Array.ItemSize,
            is_mul_ok(v23, this->Array.Array.ItemSize)) )
      {
        Buffer = this->Array.Array.Buffer;
        HeapHandle = this->Array.Array.HeapHandle;
        if ( Buffer )
        {
          v29 = RtlReAllocateHeap(HeapHandle, DWORD2(v24), Buffer, v23 * this->Array.Array.ItemSize);
        }
        else
        {
          v28 = RtlAllocateHeap(HeapHandle, DWORD2(v24), v23 * this->Array.Array.ItemSize);
          v29 = v28;
          if ( v28 )
            memset_0(v28, 0, v25);
        }
        if ( v29 )
        {
          this->Array.Array.Buffer = v29;
          result = 0LL;
          this->Array.Array.Capacity = v23;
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
    if ( is_mul_ok(this->Array.Array.ItemSize, Count) )
    {
      v20 = (char *)this->Array.Array.Buffer;
      if ( &v20[this->Array.Array.ItemSize * Count] >= v20 )
      {
        result = 0LL;
        *(_QWORD *)&v20[this->Array.Array.ItemSize * Count] = String;
        goto LABEL_16;
      }
    }
    return 3221225621LL;
  }
  if ( Count < this->Array.Array.Capacity )
  {
LABEL_10:
    if ( is_mul_ok(this->Array.Array.ItemSize, Prefix) )
    {
      v15 = (char *)this->Array.Array.Buffer;
      if ( &v15[this->Array.Array.ItemSize * Prefix] >= v15 )
      {
        v16 = (wchar_t **)&v15[this->Array.Array.ItemSize * Prefix];
        if ( is_mul_ok(this->Array.Array.ItemSize, Prefix + 1) )
        {
          v17 = &v15[this->Array.Array.ItemSize * (Prefix + 1)];
          if ( v17 >= v15 )
          {
            v18 = this->Array.Array.Count - Prefix;
            if ( is_mul_ok(v18, this->Array.Array.ItemSize) )
            {
              memmove(v17, v16, v18 * this->Array.Array.ItemSize);
              result = 0LL;
              *v16 = String;
LABEL_16:
              ++this->Array.Array.Count;
              return result;
            }
          }
        }
      }
    }
    return 3221225621LL;
  }
  v30 = Count + 1;
  if ( v30 <= this->Array.Array.Capacity )
    return 3221225485LL;
  v31 = this->Array.Array.GrowByDelta - 1;
  if ( v31 + v30 < v30 )
    return 3221225621LL;
  v32 = (v31 + v30) & ~v31;
  if ( is_mul_ok(this->Array.Array.Capacity, this->Array.Array.ItemSize)
    && (v33 = v32 * (unsigned __int128)this->Array.Array.ItemSize,
        v34 = v32 * this->Array.Array.ItemSize,
        is_mul_ok(v32, this->Array.Array.ItemSize)) )
  {
    v35 = this->Array.Array.Buffer;
    v36 = this->Array.Array.HeapHandle;
    if ( v35 )
    {
      v38 = RtlReAllocateHeap(v36, DWORD2(v33), v35, v32 * this->Array.Array.ItemSize);
    }
    else
    {
      v37 = RtlAllocateHeap(v36, DWORD2(v33), v32 * this->Array.Array.ItemSize);
      v38 = v37;
      if ( v37 )
        memset_0(v37, 0, v34);
    }
    if ( v38 )
    {
      this->Array.Array.Buffer = v38;
      result = 0LL;
      this->Array.Array.Capacity = v32;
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
    goto LABEL_10;
  return result;
}
