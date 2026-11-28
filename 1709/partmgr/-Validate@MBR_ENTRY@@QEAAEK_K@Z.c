/*
 * XREFs of ?Validate@MBR_ENTRY@@QEAAEK_K@Z @ 0x1C0006DA8
 * Callers:
 *     ?IsVbr@SC_DISK@@QEAAEXZ @ 0x1C00061F8 (-IsVbr@SC_DISK@@QEAAEXZ.c)
 *     ?ReadPartitionTable@SC_MBR@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x1C0006A80 (-ReadPartitionTable@SC_MBR@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall MBR_ENTRY::Validate(MBR_ENTRY *this, int a2, unsigned __int64 a3)
{
  char v3; // al
  char v4; // r9
  unsigned __int64 v6; // r10

  v3 = *((_BYTE *)this + 4);
  v4 = 1;
  if ( v3 )
  {
    if ( v3 != -18 )
    {
      v4 = 0;
      v6 = (unsigned int)(a2 + *((_DWORD *)this + 2));
      if ( v6 < a3 )
        return *((unsigned int *)this + 3) <= ((3 * a3) >> 1) - v6;
    }
  }
  return v4;
}
