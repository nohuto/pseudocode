/*
 * XREFs of ?BuildFilename@StateLock@@SAJPEAXPEAPEAG@Z @ 0x18000682C
 * Callers:
 *     ?Register@StateLock@@SAJPEAX@Z @ 0x1800063D4 (-Register@StateLock@@SAJPEAX@Z.c)
 *     ?Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z @ 0x180006644 (-Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z.c)
 * Callees:
 *     ?GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z @ 0x18001028C (-GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800107E0 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x1800727D0 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 */

int __fastcall StateLock::BuildFilename(StateSpace *a1, unsigned __int16 **a2)
{
  int result; // eax
  __int64 v5; // rax
  unsigned int v6; // esi
  unsigned __int16 *Heap; // rax
  unsigned __int16 *v8; // rbx
  int StateRootSubfolderPath; // edi
  unsigned __int16 *v10; // rax
  unsigned int v11; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v12; // [rsp+60h] [rbp+18h] BYREF

  v11 = 0;
  result = StateSpace::GetStateRootSubfolderPath(a1, L"\\Settings", 9u, 0LL, &v11);
  if ( result == 122 )
  {
    v5 = v11 + 13;
    v11 = v5;
    v6 = v5;
    Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v5);
    v8 = Heap;
    if ( Heap )
    {
      v12 = v11;
      StateRootSubfolderPath = StateSpace::GetStateRootSubfolderPath(a1, L"\\Settings", 9u, Heap, &v12);
      if ( !StateRootSubfolderPath )
      {
        RtlStringCchCatW(v8, v6, L"\\roaming.lock");
        v10 = v8;
        v8 = 0LL;
        *a2 = v10;
      }
    }
    else
    {
      StateRootSubfolderPath = 14;
    }
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v8);
    return StateRootSubfolderPath;
  }
  return result;
}
