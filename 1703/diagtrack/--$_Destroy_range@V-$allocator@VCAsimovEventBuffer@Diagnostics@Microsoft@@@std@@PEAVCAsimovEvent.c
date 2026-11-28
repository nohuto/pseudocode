/*
 * XREFs of ??$_Destroy_range@V?$allocator@VCAsimovEventBuffer@Diagnostics@Microsoft@@@std@@PEAVCAsimovEventBuffer@Diagnostics@Microsoft@@@std@@YAXPEAVCAsimovEventBuffer@Diagnostics@Microsoft@@0AEAU?$_Wrap_alloc@V?$allocator@VCAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x1800D125C
 * Callers:
 *     _std::_Uninitialized_move_al_unchecked1_Microsoft::Diagnostics::CAsimovEventBuffer_____ptr64_Microsoft::Diagnostics::CAsimovEventBuffer_____ptr64_std::allocator_Microsoft::Diagnostics::CAsimovEventBuffer____::_1_::catch$5 @ 0x180094410 (_std--_Uninitialized_move_al_unchecked1_Microsoft--Diagnostics--CAsimovEventBuffer__ea_180094410.c)
 * Callees:
 *     ??1CAsimovEventBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001EE5C (--1CAsimovEventBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::CAsimovEventBuffer>,Microsoft::Diagnostics::CAsimovEventBuffer *>(
        Microsoft::Diagnostics::CAsimovEventBuffer *this,
        Microsoft::Diagnostics::CAsimovEventBuffer *a2)
{
  Microsoft::Diagnostics::CAsimovEventBuffer *v3; // rbx

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      Microsoft::Diagnostics::CAsimovEventBuffer::~CAsimovEventBuffer(v3);
      v3 = (Microsoft::Diagnostics::CAsimovEventBuffer *)((char *)v3 + 200);
    }
    while ( v3 != a2 );
  }
}
