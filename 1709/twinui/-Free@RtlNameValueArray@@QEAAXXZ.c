/*
 * XREFs of ?Free@RtlNameValueArray@@QEAAXXZ @ 0x180022FD8
 * Callers:
 *     PiiFilterCreate @ 0x1800675AC (PiiFilterCreate.c)
 *     PiiFilterDelete @ 0x18049EFBC (PiiFilterDelete.c)
 * Callees:
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 */

void __fastcall RtlNameValueArray::Free(RtlNameValueArray *this)
{
  unsigned __int64 Count; // rax
  unsigned __int64 i; // rdi
  void *v4; // r8
  PVOID *v5; // rdx
  char *Buffer; // rcx

  Count = this->Array.Array.Count;
  for ( i = 0LL; i < Count; ++i )
  {
    v5 = 0LL;
    if ( i < Count )
    {
      if ( is_mul_ok(this->Array.Array.ItemSize, i)
        && (Buffer = (char *)this->Array.Array.Buffer, &Buffer[this->Array.Array.ItemSize * i] >= Buffer) )
      {
        v5 = (PVOID *)&Buffer[this->Array.Array.ItemSize * i];
      }
      else
      {
        v5 = 0LL;
      }
    }
    if ( *v5 )
      RtlFreeHeap(this->Array.Array.HeapHandle, 0, *v5);
    Count = this->Array.Array.Count;
  }
  if ( this->Array.Array.Count && is_mul_ok(this->Array.Array.Count, this->Array.Array.ItemSize) )
  {
    memset_0(
      this->Array.Array.Buffer,
      (this->Array.Array.Count * (unsigned __int128)this->Array.Array.ItemSize) >> 64,
      this->Array.Array.Count * this->Array.Array.ItemSize);
    this->Array.Array.Count = 0LL;
  }
  v4 = this->Array.Array.Buffer;
  if ( v4 )
    RtlFreeHeap(this->Array.Array.HeapHandle, 0, v4);
  memset_0(this, 0, sizeof(RtlNameValueArray));
  memset_0(this, 0, sizeof(RtlNameValueArray));
}
