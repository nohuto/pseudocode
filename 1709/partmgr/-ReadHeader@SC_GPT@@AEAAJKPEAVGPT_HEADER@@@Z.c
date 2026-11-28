/*
 * XREFs of ?ReadHeader@SC_GPT@@AEAAJKPEAVGPT_HEADER@@@Z @ 0x1C0007BD8
 * Callers:
 *     ?WritePartitionTable@SC_GPT@@QEAAJPEAVSC_DISK_LAYOUT@@E@Z @ 0x1C0007D74 (-WritePartitionTable@SC_GPT@@QEAAJPEAVSC_DISK_LAYOUT@@E@Z.c)
 *     ?ReadPartitionTable@SC_GPT@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x1C0008248 (-ReadPartitionTable@SC_GPT@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 * Callees:
 *     ?ReadSectors@SC_DISK@@QEAAJK_KPEAX@Z @ 0x1C00061B4 (-ReadSectors@SC_DISK@@QEAAJK_KPEAX@Z.c)
 *     RtlComputeCrc32_0 @ 0x1C0009836 (RtlComputeCrc32_0.c)
 */

__int64 __fastcall SC_GPT::ReadHeader(SC_DISK **this, int a2, struct GPT_HEADER *a3)
{
  __int64 v4; // rbx
  int Sectors; // esi
  int v6; // ebx
  ULONG v7; // eax

  if ( a2 )
    v4 = *((_QWORD *)*this + 22) - 1LL;
  else
    v4 = 1LL;
  Sectors = SC_DISK::ReadSectors(*this, 1, v4, a3);
  if ( Sectors >= 0 )
  {
    Sectors = -1073741774;
    if ( *(_QWORD *)a3 == 0x5452415020494645LL
      && *((_DWORD *)a3 + 2) == 0x10000
      && *((_DWORD *)a3 + 3) == 92
      && *((_DWORD *)a3 + 21) == 128
      && (unsigned int)(*((_DWORD *)a3 + 20) - 1) <= 0x3FF
      && *((_QWORD *)a3 + 3) == v4 )
    {
      v6 = *((_DWORD *)a3 + 4);
      *((_DWORD *)a3 + 4) = 0;
      v7 = RtlComputeCrc32_0(0, (PUCHAR)a3, 0x5Cu);
      *((_DWORD *)a3 + 4) = v6;
      if ( v7 == v6 )
        return 0;
    }
  }
  return (unsigned int)Sectors;
}
