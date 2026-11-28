/*
 * XREFs of ?_Change_array@?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAVAsimovEventBuffer@Diagnostics@Microsoft@@_K1@Z @ 0x1800429D0
 * Callers:
 *     ??$emplace_back@AEAKAEAKAEAW4StorageBufferType@@@?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEAK0AEAW4StorageBufferType@@@Z @ 0x18003EB74 (--$emplace_back@AEAKAEAKAEAW4StorageBufferType@@@-$vector@VAsimovEventBuffer@Diagnostics@Microso.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??1AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003F814 (--1AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::AsimovEventBuffer>::_Change_array(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char *v4; // rdi
  char *v9; // rbp
  __int64 result; // rax

  v4 = *(char **)a1;
  if ( *(_QWORD *)a1 )
  {
    v9 = *(char **)(a1 + 8);
    while ( v4 != v9 )
    {
      Microsoft::Diagnostics::AsimovEventBuffer::~AsimovEventBuffer((Microsoft::Diagnostics::AsimovEventBuffer *)v4);
      v4 += 152;
    }
    std::_Deallocate(*(char **)a1, (*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) / 152LL, 0x98uLL);
  }
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 152 * a3;
  result = a2 + 152 * a4;
  *(_QWORD *)(a1 + 16) = result;
  return result;
}
