/*
 * XREFs of ?EnsureCapacity@Containers@WalkStructuredState@@AEAAJ_K@Z @ 0x1800C88D4
 * Callers:
 *     ?Push@Containers@WalkStructuredState@@QEAAJPEAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x1800C8C98 (-Push@Containers@WalkStructuredState@@QEAAJPEAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800209E8 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180020F30 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     memcpy_0 @ 0x180089248 (memcpy_0.c)
 */

__int64 __fastcall WalkStructuredState::Containers::EnsureCapacity(WalkStructuredState::Containers *this, __int64 a2)
{
  unsigned __int64 v2; // r8
  unsigned __int64 v4; // rcx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rsi
  SIZE_T v9; // rax
  void *v10; // rdi
  void *v11; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 2);
  if ( v2 + a2 < v2 )
    return 534LL;
  v4 = v2 + a2;
  v6 = *((_QWORD *)this + 1);
  if ( v4 > v6 )
  {
    v7 = 2 * v6;
    v8 = 16LL;
    if ( v7 >= v4 )
      v4 = v7;
    if ( v4 >= 0x10 )
      v8 = v4;
    v11 = 0LL;
    v9 = 8 * v8;
    if ( !is_mul_ok(v8, 8uLL) )
      v9 = -1LL;
    Common::GlobalHeap::Alloc(v9, &v11);
    v10 = v11;
    if ( !v11 )
      return 14LL;
    memcpy_0(v11, *(const void **)this, 8LL * *((_QWORD *)this + 2));
    Common::GlobalHeap::Free(*(PVOID *)this);
    *(_QWORD *)this = v10;
    *((_QWORD *)this + 1) = v8;
  }
  return 0LL;
}
