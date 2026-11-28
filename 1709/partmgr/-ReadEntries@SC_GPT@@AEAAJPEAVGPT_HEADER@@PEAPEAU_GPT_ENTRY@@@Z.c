/*
 * XREFs of ?ReadEntries@SC_GPT@@AEAAJPEAVGPT_HEADER@@PEAPEAU_GPT_ENTRY@@@Z @ 0x1C0007B44
 * Callers:
 *     ?ReadPartitionTable@SC_GPT@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x1C0008248 (-ReadPartitionTable@SC_GPT@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 * Callees:
 *     ?Allocate@SC_ENV@@SAPEAX_K@Z @ 0x1C0006854 (-Allocate@SC_ENV@@SAPEAX_K@Z.c)
 *     ?ReadEntries@SC_GPT@@AEAAJPEAVGPT_HEADER@@PEAU_GPT_ENTRY@@@Z @ 0x1C0007AB8 (-ReadEntries@SC_GPT@@AEAAJPEAVGPT_HEADER@@PEAU_GPT_ENTRY@@@Z.c)
 */

__int64 __fastcall SC_GPT::ReadEntries(SC_DISK **this, struct GPT_HEADER *a2, struct _GPT_ENTRY **a3)
{
  SC_DISK *v3; // rax
  int v6; // ecx
  struct _GPT_ENTRY *v8; // rax
  struct _GPT_ENTRY *v9; // rbx
  int Entries; // edi

  v3 = *this;
  v6 = *((_DWORD *)a2 + 20) * *((_DWORD *)a2 + 21);
  *a3 = 0LL;
  v8 = (struct _GPT_ENTRY *)SC_ENV::Allocate(~(*((_DWORD *)v3 + 41) - 1) & (unsigned int)(*((_DWORD *)v3 + 41) + v6 - 1));
  v9 = v8;
  if ( v8 )
  {
    Entries = SC_GPT::ReadEntries(this, a2, v8);
    if ( Entries >= 0 )
    {
      *a3 = v9;
      v9 = 0LL;
    }
    if ( v9 )
      ExFreePoolWithTag(v9, 0);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)Entries;
}
