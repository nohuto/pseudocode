/*
 * XREFs of ?NewJob@CJobInfo@@QEAAJXZ @ 0x18047F118
 * Callers:
 *     ?CreateJob@CEnumJobInfo@@QEAAJPEAUIClassFactory@@PEAPEAVCMCJob@@@Z @ 0x18047EC40 (-CreateJob@CEnumJobInfo@@QEAAJPEAUIClassFactory@@PEAPEAVCMCJob@@@Z.c)
 *     ?CreateJob@CSearchJobInfo@@QEAAJPEAUIUnknown@@PEBUMCENUMRESULTS@@PEBGPEAPEAVCMCJob@@@Z @ 0x18047ED44 (-CreateJob@CSearchJobInfo@@QEAAJPEAUIUnknown@@PEBUMCENUMRESULTS@@PEBGPEAPEAVCMCJob@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     ?Stop@CJobInfo@@QEAAXXZ @ 0x18047FB68 (-Stop@CJobInfo@@QEAAXXZ.c)
 */

__int64 __fastcall CJobInfo::NewJob(CJobInfo *this)
{
  HANDLE EventW; // rax
  unsigned int v3; // ecx

  CJobInfo::Stop(this);
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  v3 = 0;
  *((_QWORD *)this + 3) = EventW;
  if ( !EventW )
    return (unsigned int)ResultFromKnownLastError();
  return v3;
}
