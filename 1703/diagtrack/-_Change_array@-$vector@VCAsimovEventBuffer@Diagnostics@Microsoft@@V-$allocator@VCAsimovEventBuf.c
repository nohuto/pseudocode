/*
 * XREFs of ?_Change_array@?$vector@VCAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VCAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAVCAsimovEventBuffer@Diagnostics@Microsoft@@_K1@Z @ 0x180070984
 * Callers:
 *     ??$emplace_back@AEAKAEAKAEAW4StorageBufferType@@@?$vector@VCAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VCAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEAK0AEAW4StorageBufferType@@@Z @ 0x180070A38 (--$emplace_back@AEAKAEAKAEAW4StorageBufferType@@@-$vector@VCAsimovEventBuffer@Diagnostics@Micros.c)
 * Callees:
 *     ??1CAsimovEventBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001EE5C (--1CAsimovEventBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::CAsimovEventBuffer>::_Change_array(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char *v4; // rbx
  char *v9; // rbp
  __int64 result; // rax

  v4 = *(char **)a1;
  if ( *(_QWORD *)a1 )
  {
    v9 = *(char **)(a1 + 8);
    while ( v4 != v9 )
    {
      Microsoft::Diagnostics::CAsimovEventBuffer::~CAsimovEventBuffer((Microsoft::Diagnostics::CAsimovEventBuffer *)v4);
      v4 += 200;
    }
    std::_Deallocate(*(char **)a1, (*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) / 200LL, 0xC8uLL);
  }
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 200 * a3;
  result = a2 + 200 * a4;
  *(_QWORD *)(a1 + 16) = result;
  return result;
}
