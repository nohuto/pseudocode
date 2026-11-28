/*
 * XREFs of ?BuildFilename@StateLock@@SAJPEAXPEAPEAG@Z @ 0x1800722F0
 * Callers:
 *     ?Register@StateLock@@SAJPEAX@Z @ 0x18000652C (-Register@StateLock@@SAJPEAX@Z.c)
 *     ?Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z @ 0x18007226C (-Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z.c)
 * Callees:
 *     ?GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z @ 0x1800165B8 (-GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x180020864 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 */

int __fastcall StateLock::BuildFilename(StateSpace *this, unsigned __int16 **a2)
{
  int result; // eax
  __int64 v5; // rsi
  unsigned __int16 *Heap; // rbx
  int StateRootSubfolderPath; // edi
  int v8; // r8d
  __int64 v9; // rcx
  unsigned __int16 *v10; // rax
  __int64 v11; // rdx
  char *v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rdx
  signed __int64 v15; // r9
  __int16 v16; // ax
  unsigned int v17; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v18; // [rsp+60h] [rbp+18h] BYREF

  v17 = 0;
  result = StateSpace::GetStateRootSubfolderPath(this, L"\\Settings", 9u, 0LL, &v17);
  if ( result == 122 )
  {
    v17 += 13;
    v5 = v17;
    Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * v17);
    if ( Heap )
    {
      v18 = v17;
      StateRootSubfolderPath = StateSpace::GetStateRootSubfolderPath(this, L"\\Settings", 9u, Heap, &v18);
      if ( !StateRootSubfolderPath )
      {
        v8 = 0;
        if ( (unsigned __int64)(v5 - 1) > 0x7FFFFFFE )
          v8 = -1073741811;
        if ( v8 >= 0 )
        {
          v9 = v5;
          v10 = Heap;
          v8 = 0;
          if ( v5 )
          {
            while ( *v10 )
            {
              ++v10;
              if ( !--v9 )
                goto LABEL_26;
            }
            if ( v9 )
            {
              v11 = v5 - v9;
LABEL_13:
              if ( v8 >= 0 )
              {
                v12 = (char *)&Heap[v11];
                v13 = v5 - v11;
                if ( v5 == v11 )
                  goto LABEL_19;
                v14 = 2147483646LL;
                v15 = (char *)L"\\roaming.lock" - v12;
                while ( v14 )
                {
                  v16 = *(_WORD *)&v12[v15];
                  if ( !v16 )
                    break;
                  *(_WORD *)v12 = v16;
                  --v14;
                  v12 += 2;
                  if ( !--v13 )
                    goto LABEL_19;
                }
                if ( !v13 )
LABEL_19:
                  v12 -= 2;
                *(_WORD *)v12 = 0;
              }
              StateRootSubfolderPath = 0;
              *a2 = Heap;
              Heap = 0LL;
              goto LABEL_23;
            }
          }
LABEL_26:
          v8 = -1073741811;
        }
        v11 = 0LL;
        goto LABEL_13;
      }
    }
    else
    {
      StateRootSubfolderPath = 14;
    }
LABEL_23:
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(Heap);
    return StateRootSubfolderPath;
  }
  return result;
}
