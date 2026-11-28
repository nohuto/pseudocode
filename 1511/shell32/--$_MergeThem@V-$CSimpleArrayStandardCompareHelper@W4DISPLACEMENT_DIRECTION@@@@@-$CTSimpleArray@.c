/*
 * XREFs of ??$_MergeThem@V?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@@?$CTSimpleArray@W4DISPLACEMENT_DIRECTION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@W4DISPLACEMENT_DIRECTION@@@@V?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@V?$CSimpleArrayStandardMergeHelper@W4DISPLACEMENT_DIRECTION@@@@@@QEAAXAEBV?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@_K1@Z @ 0x1805C3E90
 * Callers:
 *     ??$_MergeSort@V?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@@?$CTSimpleArray@W4DISPLACEMENT_DIRECTION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@W4DISPLACEMENT_DIRECTION@@@@V?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@V?$CSimpleArrayStandardMergeHelper@W4DISPLACEMENT_DIRECTION@@@@@@QEAAXAEBV?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@_K1@Z @ 0x1805C3DC0 (--$_MergeSort@V-$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@@-$CTSimpleArray@.c)
 * Callees:
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 */

void *__fastcall CTSimpleArray<enum DISPLACEMENT_DIRECTION,4294967294,CTPolicyCoTaskMem<enum DISPLACEMENT_DIRECTION>,CSimpleArrayStandardCompareHelper<enum DISPLACEMENT_DIRECTION>,CSimpleArrayStandardMergeHelper<enum DISPLACEMENT_DIRECTION>>::_MergeThem<CSimpleArrayStandardCompareHelper<enum DISPLACEMENT_DIRECTION>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v4; // rsi
  size_t v6; // rbx
  char *v8; // rdi
  unsigned __int64 v9; // r15
  __int64 v10; // r14
  char v11; // si
  __int64 v12; // rbp
  char *v13; // rbx
  _DWORD *v14; // rdx
  void *result; // rax
  unsigned __int64 v16; // [rsp+58h] [rbp+10h]

  v4 = a4 >> 1;
  v6 = 4 * (a4 >> 1);
  v8 = (char *)(*(_QWORD *)a1 + 4 * a3);
  v16 = a4 >> 1;
  memcpy_0(*(void **)(a1 + 16), v8, v6);
  v9 = v4;
  v10 = 0LL;
  v11 = 0;
  v12 = 0LL;
  v13 = &v8[v6];
  do
  {
    v14 = (_DWORD *)(*(_QWORD *)(a1 + 16) + 4 * v10);
    if ( *v14 <= *(_DWORD *)v13 )
    {
      result = memmove(v8, v14, 4uLL);
      ++v12;
      ++v10;
      v8 += 4;
      if ( v10 == v16 )
        v11 = 1;
    }
    else
    {
      result = memmove(v8, v13, 4uLL);
      v8 += 4;
      ++v12;
      ++v9;
      v13 += 4;
      if ( v9 == a4 )
      {
        result = memcpy_0(v8, (const void *)(*(_QWORD *)(a1 + 16) + 4 * v10), 4 * (a4 - v12));
        v11 = 1;
      }
    }
  }
  while ( !v11 );
  return result;
}
