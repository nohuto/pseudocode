/*
 * XREFs of sub_18052263C @ 0x18052263C
 * Callers:
 *     sub_1805223F0 @ 0x1805223F0 (sub_1805223F0.c)
 *     sub_1805224BC @ 0x1805224BC (sub_1805224BC.c)
 *     sub_180522558 @ 0x180522558 (sub_180522558.c)
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18052263C(__int64 a1, UINT32 a2)
{
  unsigned int v4; // edi
  int v5; // r9d
  size_t v7; // rax
  POINTER_INFO *v8; // rax
  int v9; // r9d
  POINTER_INFO *v10; // rbx
  int v11; // edx
  UINT32 frameId; // eax
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // eax
  int v17; // esi
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  UINT32 entriesCount; // [rsp+50h] [rbp+18h] BYREF
  UINT32 pointerCount; // [rsp+58h] [rbp+20h] BYREF

  v4 = 0;
  entriesCount = 0;
  pointerCount = 0;
  if ( !GetPointerFrameInfoHistory(a2, &entriesCount, &pointerCount, 0LL) )
    return sub_180047FCC(
             (int)retaddr,
             202,
             (int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
             v5);
  if ( entriesCount && pointerCount )
  {
    v7 = 96LL * entriesCount * pointerCount;
    if ( !is_mul_ok(entriesCount * pointerCount, 0x60uLL) )
      v7 = -1LL;
    v8 = (POINTER_INFO *)operator new(v7, (const struct std::nothrow_t *)&unk_1805F6980);
    v10 = v8;
    if ( v8 )
    {
      if ( GetPointerFrameInfoHistory(a2, &entriesCount, &pointerCount, v8) )
      {
        frameId = v10->frameId;
        if ( frameId > *(_DWORD *)(a1 + 52) )
        {
          v13 = pointerCount;
          v14 = entriesCount;
          v15 = *(_QWORD *)(a1 + 40);
          *(_DWORD *)(a1 + 52) = frameId;
          *(_DWORD *)(a1 + 56) = a2;
          v16 = ProcessPointerFramesInteractionContext(v15, v14, v13, v10);
          v17 = v16;
          if ( v16 < 0 )
            sub_1800E45D0(
              (int)retaddr,
              216,
              (int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
              v16);
          v4 = v17;
        }
        goto LABEL_16;
      }
      v11 = 209;
    }
    else
    {
      v11 = 208;
    }
    v4 = sub_180047FCC(
           (int)retaddr,
           v11,
           (int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
           v9);
LABEL_16:
    operator delete[](v10);
    return v4;
  }
  return 0LL;
}
