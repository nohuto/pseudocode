/*
 * XREFs of ??$_Destroy_range@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@PEAVAsimovEventBuffer@Diagnostics@Microsoft@@@std@@YAXPEAVAsimovEventBuffer@Diagnostics@Microsoft@@0AEAU?$_Wrap_alloc@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18003E00C
 * Callers:
 *     _std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::AsimovEventBuffer_____ptr64_Microsoft::Diagnostics::AsimovEventBuffer_____ptr64_std::allocator_Microsoft::Diagnostics::AsimovEventBuffer____::_1_::catch$5 @ 0x18003EB4F (_std--_Uninitialized_move_al_unchecked_Microsoft--Diagnostics--AsimovEventBuffer____ea_18003EB4F.c)
 * Callees:
 *     ??1AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003F814 (--1AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::AsimovEventBuffer>,Microsoft::Diagnostics::AsimovEventBuffer *>(
        Microsoft::Diagnostics::AsimovEventBuffer *this,
        Microsoft::Diagnostics::AsimovEventBuffer *a2)
{
  Microsoft::Diagnostics::AsimovEventBuffer *v3; // rbx

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      Microsoft::Diagnostics::AsimovEventBuffer::~AsimovEventBuffer(v3);
      v3 = (Microsoft::Diagnostics::AsimovEventBuffer *)((char *)v3 + 152);
    }
    while ( v3 != a2 );
  }
}
