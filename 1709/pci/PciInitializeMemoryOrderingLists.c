/*
 * XREFs of PciInitializeMemoryOrderingLists @ 0x1C0033760
 * Callers:
 *     PciBus_Start @ 0x1C0033430 (PciBus_Start.c)
 *     PciProgramMemoryArbiter @ 0x1C004CE18 (PciProgramMemoryArbiter.c)
 * Callees:
 *     memset @ 0x1C000C7C0 (memset.c)
 *     ArbInitializeOrderingList @ 0x1C00323B4 (ArbInitializeOrderingList.c)
 *     ArbCopyOrderingList @ 0x1C00323FC (ArbCopyOrderingList.c)
 *     ArbPruneOrdering @ 0x1C00324DC (ArbPruneOrdering.c)
 *     ArbAddOrdering @ 0x1C0033960 (ArbAddOrdering.c)
 */

__int64 __fastcall PciInitializeMemoryOrderingLists(__int64 a1, unsigned __int64 a2, unsigned int a3)
{
  __int64 v3; // rdi
  __int64 v5; // r14
  _BYTE *v7; // rax
  unsigned __int64 v8; // r8
  __int64 result; // rax
  unsigned __int64 v10; // r14
  unsigned __int64 *v11; // rbx
  _QWORD *v12; // rbx
  ULONGLONG v13; // rax
  ULONGLONG v14; // r12
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  ULONGLONG Start; // [rsp+50h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 304);
  v5 = a3;
  if ( *(_DWORD *)v3 )
  {
    if ( *(_DWORD *)v3 == 2 )
    {
      v15 = *(_OWORD *)(v3 + 32);
      *(_BYTE *)(v3 + 24) = 1;
      v16 = *(_OWORD *)(v3 + 48);
      *(_OWORD *)(v3 + 72) = v15;
      *(_QWORD *)&v15 = *(_QWORD *)(v3 + 64);
      *(_OWORD *)(v3 + 88) = v16;
      *(_QWORD *)(v3 + 104) = v15;
    }
  }
  else
  {
    *(_OWORD *)(v3 + 8) = *(_OWORD *)(a1 + 56);
    *(_QWORD *)(a1 + 56) = 0LL;
    *(_QWORD *)(a1 + 64) = 0LL;
  }
  memset((void *)(v3 + 32), 0, 0x28uLL);
  if ( a2 )
  {
    v7 = (_BYTE *)a2;
    v8 = a2 + 20 * v5;
    if ( a2 < v8 )
    {
      while ( ((*v7 - 3) & 0xFB) != 0 || (v7[2] & 4) == 0 )
      {
        v7 += 20;
        if ( (unsigned __int64)v7 >= v8 )
          goto LABEL_7;
      }
      *(_BYTE *)(v3 + 34) = 1;
    }
  }
LABEL_7:
  if ( *(_BYTE *)(v3 + 34) )
  {
    result = ArbInitializeOrderingList(v3 + 40);
    if ( (int)result >= 0 )
    {
      result = ArbCopyOrderingList(v3 + 56, (unsigned __int16 *)(v3 + 8));
      if ( (int)result >= 0 )
      {
        result = ArbAddOrdering(v3 + 56, 0LL, -1LL);
        if ( (int)result >= 0 )
        {
          v10 = a2 + 20 * v5;
          if ( a2 >= v10 )
          {
LABEL_18:
            v11 = *(unsigned __int64 **)(a1 + 80);
            if ( v11 >= &v11[2 * *(unsigned __int16 *)(a1 + 72)] )
            {
LABEL_21:
              v12 = *(_QWORD **)(v3 + 64);
              if ( v12 >= &v12[2 * *(unsigned __int16 *)(v3 + 56)] )
              {
                return 0LL;
              }
              else
              {
                while ( 1 )
                {
                  result = ArbAddOrdering(v3 + 40, *v12, v12[1]);
                  if ( (int)result < 0 )
                    break;
                  v12 += 2;
                  if ( (unsigned __int64)v12 >= *(_QWORD *)(v3 + 64)
                                              + 16 * (unsigned __int64)*(unsigned __int16 *)(v3 + 56) )
                    return 0LL;
                }
              }
            }
            else
            {
              while ( 1 )
              {
                result = ArbPruneOrdering((unsigned __int16 *)(v3 + 40), *v11, v11[1]);
                if ( (int)result < 0 )
                  break;
                v11 += 2;
                if ( (unsigned __int64)v11 >= *(_QWORD *)(a1 + 80)
                                            + 16 * (unsigned __int64)*(unsigned __int16 *)(a1 + 72) )
                  goto LABEL_21;
              }
            }
          }
          else
          {
            while ( 1 )
            {
              if ( ((*(_BYTE *)a2 - 3) & 0xFB) == 0 && (*(_BYTE *)(a2 + 2) & 4) != 0 )
              {
                ++*(_WORD *)(v3 + 32);
                v13 = RtlCmDecodeMemIoResource((PCM_PARTIAL_RESOURCE_DESCRIPTOR)a2, &Start);
                v14 = Start + v13;
                result = ArbAddOrdering(v3 + 40, Start, Start + v13 - 1);
                if ( (int)result < 0 )
                  break;
                result = ArbPruneOrdering((unsigned __int16 *)(v3 + 56), Start, v14 - 1);
                if ( (int)result < 0 )
                  break;
              }
              a2 += 20LL;
              if ( a2 >= v10 )
                goto LABEL_18;
            }
          }
        }
      }
    }
  }
  else
  {
    result = 0LL;
    *(_OWORD *)(a1 + 56) = *(_OWORD *)(v3 + 8);
  }
  return result;
}
