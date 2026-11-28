/*
 * XREFs of sub_1805A353C @ 0x1805A353C
 * Callers:
 *     sub_1805A3260 @ 0x1805A3260 (sub_1805A3260.c)
 *     sub_1805A33A0 @ 0x1805A33A0 (sub_1805A33A0.c)
 *     sub_1805A5060 @ 0x1805A5060 (sub_1805A5060.c)
 *     sub_1805A51B0 @ 0x1805A51B0 (sub_1805A51B0.c)
 * Callees:
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

bool __fastcall sub_1805A353C(__int64 a1, UINT32 a2)
{
  bool v4; // bl
  size_t v5; // rax
  POINTER_INFO *v6; // rax
  POINTER_INFO *v7; // rdi
  UINT32 frameId; // eax
  UINT32 v9; // ecx
  __int64 v10; // rdx
  __int64 v11; // rcx
  UINT32 entriesCount; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  entriesCount = 0;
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
        v9 = *(_DWORD *)(a1 + 240);
        if ( frameId > v9 || v9 - frameId >= 0xF000 )
        {
          v10 = entriesCount;
          v11 = *(_QWORD *)(a1 + 216);
          *(_DWORD *)(a1 + 244) = a2;
          *(_DWORD *)(a1 + 240) = frameId;
          v4 = (int)ProcessPointerFramesInteractionContext(v11, v10, 1LL, v7) >= 0;
          *(_DWORD *)(a1 + 244) = -1;
        }
      }
      operator delete(v7);
    }
  }
  return v4;
}
