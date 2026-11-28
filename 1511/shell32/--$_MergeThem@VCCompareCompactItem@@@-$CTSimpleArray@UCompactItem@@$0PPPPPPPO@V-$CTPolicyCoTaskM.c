/*
 * XREFs of ??$_MergeThem@VCCompareCompactItem@@@?$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UCompactItem@@@@V?$CSimpleArrayStandardCompareHelper@UCompactItem@@@@V?$CSimpleArrayStandardMergeHelper@UCompactItem@@@@@@QEAAXAEBVCCompareCompactItem@@_K1@Z @ 0x18047B374
 * Callers:
 *     ??$_MergeSort@VCCompareCompactItem@@@?$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UCompactItem@@@@V?$CSimpleArrayStandardCompareHelper@UCompactItem@@@@V?$CSimpleArrayStandardMergeHelper@UCompactItem@@@@@@QEAAXAEBVCCompareCompactItem@@_K1@Z @ 0x18047B294 (--$_MergeSort@VCCompareCompactItem@@@-$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V-$CTPolicyCoTaskM.c)
 * Callees:
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 *     ?Compare@CCompareCompactItem@@QEBAHAEBUCompactItem@@0@Z @ 0x18047B708 (-Compare@CCompareCompactItem@@QEBAHAEBUCompactItem@@0@Z.c)
 */

void *__fastcall CTSimpleArray<CompactItem,4294967294,CTPolicyCoTaskMem<CompactItem>,CSimpleArrayStandardCompareHelper<CompactItem>,CSimpleArrayStandardMergeHelper<CompactItem>>::_MergeThem<CCompareCompactItem>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  char *v5; // rdi
  unsigned __int64 v7; // rsi
  size_t v8; // rbx
  CCompareCompactItem *v9; // rcx
  unsigned __int64 v10; // r15
  char v11; // si
  __int64 v12; // rbp
  __int64 v13; // r14
  char *v14; // rbx
  const void *v15; // rdx
  size_t v16; // r11
  void *result; // rax
  unsigned __int64 v18; // [rsp+60h] [rbp+8h]
  __int64 v19; // [rsp+68h] [rbp+10h]

  v5 = (char *)(*(_QWORD *)a1 + 544 * a3);
  v7 = a4 >> 1;
  v8 = 544 * (a4 >> 1);
  v18 = a4 >> 1;
  memcpy_0(*(void **)(a1 + 16), v5, v8);
  v19 = 0LL;
  v10 = v7;
  v11 = 0;
  v12 = 0LL;
  v13 = 0LL;
  v14 = &v5[v8];
  do
  {
    if ( (int)CCompareCompactItem::Compare(
                v9,
                (const struct CompactItem *)(v13 + *(_QWORD *)(a1 + 16)),
                (const struct CompactItem *)v14) <= 0 )
    {
      result = memmove(v5, v15, v16);
      ++v12;
      v5 += 544;
      ++v19;
      v13 += 544LL;
      if ( v19 == v18 )
        v11 = 1;
    }
    else
    {
      result = memmove(v5, v14, v16);
      ++v12;
      v5 += 544;
      ++v10;
      v14 += 544;
      if ( v10 == a4 )
      {
        result = memcpy_0(v5, (const void *)(v13 + *(_QWORD *)(a1 + 16)), 544 * (a4 - v12));
        v11 = 1;
      }
    }
  }
  while ( !v11 );
  return result;
}
