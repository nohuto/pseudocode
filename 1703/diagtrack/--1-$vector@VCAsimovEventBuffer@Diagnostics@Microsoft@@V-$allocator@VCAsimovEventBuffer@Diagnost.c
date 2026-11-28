/*
 * XREFs of ??1?$vector@VCAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VCAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800D1680
 * Callers:
 *     _Microsoft::Diagnostics::CRingBuffer::CRingBuffer_::_1_::dtor$1 @ 0x18008CA66 (_Microsoft--Diagnostics--CRingBuffer--CRingBuffer_--_1_--dtor$1.c)
 * Callees:
 *     ??1CAsimovEventBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001EE5C (--1CAsimovEventBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::CAsimovEventBuffer>::~vector<Microsoft::Diagnostics::CAsimovEventBuffer>(
        __int64 a1)
{
  char *v1; // rbx
  char *v3; // rsi

  v1 = *(char **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(char **)(a1 + 8);
    while ( v1 != v3 )
    {
      Microsoft::Diagnostics::CAsimovEventBuffer::~CAsimovEventBuffer((Microsoft::Diagnostics::CAsimovEventBuffer *)v1);
      v1 += 200;
    }
    std::_Deallocate(*(char **)a1, (*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) / 200LL, 0xC8uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
