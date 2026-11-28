/*
 * XREFs of sub_1805A78E8 @ 0x1805A78E8
 * Callers:
 *     sub_1805A705C @ 0x1805A705C (sub_1805A705C.c)
 *     sub_1805A74E0 @ 0x1805A74E0 (sub_1805A74E0.c)
 *     sub_1805A7600 @ 0x1805A7600 (sub_1805A7600.c)
 * Callees:
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1805A71CC @ 0x1805A71CC (sub_1805A71CC.c)
 */

bool __fastcall sub_1805A78E8(__int64 a1, UINT32 a2)
{
  bool v4; // si
  size_t v5; // rax
  POINTER_INFO *v6; // rax
  POINTER_INFO *v7; // rbx
  UINT32 frameId; // eax
  UINT32 v9; // ecx
  __int64 v10; // rcx
  UINT32 entriesCount; // [rsp+40h] [rbp+18h] BYREF

  entriesCount = 0;
  v4 = 0;
  sub_1805A71CC(a1);
  if ( GetPointerInfoHistory(a2, &entriesCount, 0LL) && entriesCount )
  {
    v5 = 96LL * entriesCount;
    if ( !is_mul_ok(entriesCount, 0x60uLL) )
      v5 = -1LL;
    v6 = (POINTER_INFO *)operator new(v5, (const struct std::nothrow_t *)&unk_1805F6980);
    v7 = v6;
    if ( v6 )
    {
      if ( GetPointerInfoHistory(a2, &entriesCount, v6) )
      {
        frameId = v7->frameId;
        v9 = *(_DWORD *)(a1 + 128);
        if ( frameId > v9 || v9 - frameId >= 0xF000 )
        {
          v10 = *(_QWORD *)(a1 + 104);
          *(_DWORD *)(a1 + 128) = frameId;
          if ( v10 )
            v4 = (int)ProcessPointerFramesInteractionContext(v10, entriesCount, 1LL, v7) >= 0;
          if ( (int)ProcessPointerFramesInteractionContext(*(_QWORD *)(a1 + 40), entriesCount, 1LL, v7) >= 0 )
            v4 = 1;
        }
      }
      operator delete(v7);
    }
  }
  return v4;
}
