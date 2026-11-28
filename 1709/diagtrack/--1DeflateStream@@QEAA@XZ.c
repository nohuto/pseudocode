/*
 * XREFs of ??1DeflateStream@@QEAA@XZ @ 0x18003F8C4
 * Callers:
 *     ??1?$unique_ptr@VDeflateStream@@U?$default_delete@VDeflateStream@@@std@@@std@@QEAA@XZ @ 0x18003F75C (--1-$unique_ptr@VDeflateStream@@U-$default_delete@VDeflateStream@@@std@@@std@@QEAA@XZ.c)
 *     ??1AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003F814 (--1AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180043F70 (-Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AVAsimovConstantEventBuffer@23@XZ @ 0x180043FF0 (-Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AVAsimovConstantEventBuffer@23@XZ.c)
 *     _Microsoft::Diagnostics::AsimovEventBuffer::Commit_::_1_::dtor$1 @ 0x180044441 (_Microsoft--Diagnostics--AsimovEventBuffer--Commit_--_1_--dtor$1.c)
 *     ?ShouldUseStreamingCompression@AsimovEventBuffer@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x180044868 (-ShouldUseStreamingCompression@AsimovEventBuffer@Diagnostics@Microsoft@@AEAA_N_K@Z.c)
 * Callees:
 *     deflateEnd @ 0x18014C0A0 (deflateEnd.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall DeflateStream::~DeflateStream(DeflateStream *this)
{
  deflateEnd(this);
  std::vector<enum StorageBufferType>::_Tidy((__int64)this + 88);
}
