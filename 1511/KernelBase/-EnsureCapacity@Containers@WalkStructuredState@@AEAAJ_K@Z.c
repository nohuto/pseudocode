/*
 * XREFs of ?EnsureCapacity@Containers@WalkStructuredState@@AEAAJ_K@Z @ 0x1800B7A9C
 * Callers:
 *     ?Push@Containers@WalkStructuredState@@QEAAJPEAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x1800B7EBC (-Push@Containers@WalkStructuredState@@QEAAJPEAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18003774C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180037A08 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     memcpy_0 @ 0x18007D154 (memcpy_0.c)
 */

__int64 __fastcall WalkStructuredState::Containers::EnsureCapacity(WalkStructuredState::Containers *this, __int64 a2)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rsi
  __int64 v8; // rax
  void *v9; // rdi
  void *v11; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 2);
  v4 = v2 + a2;
  if ( v2 + a2 < v2 )
    return 534LL;
  v5 = *((_QWORD *)this + 1);
  if ( v4 > v5 )
  {
    v6 = 2 * v5;
    v7 = 16LL;
    if ( v6 >= v4 )
      v4 = v6;
    if ( v4 >= 0x10 )
      v7 = v4;
    v11 = 0LL;
    v8 = 8 * v7;
    if ( !is_mul_ok(v7, 8uLL) )
      v8 = -1LL;
    Common::GlobalHeap::Alloc((ReservedForLocalUse *)v8, &v11);
    v9 = v11;
    if ( !v11 )
      return 14LL;
    memcpy_0(v11, *(const void **)this, 8LL * *((_QWORD *)this + 2));
    Common::GlobalHeap::Free(*(PVOID *)this);
    *(_QWORD *)this = v9;
    *((_QWORD *)this + 1) = v7;
  }
  return 0LL;
}
