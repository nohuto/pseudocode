/*
 * XREFs of ?ReadPartitionTable@PC_DISK@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0005264
 * Callers:
 *     PcReadPartitionTable @ 0x1C00050C8 (PcReadPartitionTable.c)
 * Callees:
 *     ?ReadPartitionTable@PC_MBR@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C00043E0 (-ReadPartitionTable@PC_MBR@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?Initialize@PC_MBR@@QEAAXPEAVPC_DISK@@@Z @ 0x1C00046A8 (-Initialize@PC_MBR@@QEAAXPEAVPC_DISK@@@Z.c)
 *     ?Reset@PC_DISK@@QEAAJXZ @ 0x1C00051D4 (-Reset@PC_DISK@@QEAAJXZ.c)
 *     ?ReadPartitionTable@PC_GPT@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0007090 (-ReadPartitionTable@PC_GPT@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?ReadPartitionTable@PC_RAW@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0007B9C (-ReadPartitionTable@PC_RAW@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 */

__int64 __fastcall PC_DISK::ReadPartitionTable(PC_DISK *this, struct _DRIVE_LAYOUT_INFORMATION_EX **a2)
{
  int v3; // r8d
  unsigned int v5; // r8d
  __int64 result; // rax
  int v7; // r8d
  PC_DISK *v8; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v3 = *((_DWORD *)this + 11);
  if ( !v3 )
    goto LABEL_2;
  v7 = v3 - 1;
  if ( v7 )
  {
    if ( v7 == 1 )
    {
      v8 = this;
      return PC_RAW::ReadPartitionTable((PC_RAW *)&v8, a2);
    }
    else
    {
      return 3221225659LL;
    }
  }
  else
  {
    v8 = this;
    result = PC_GPT::ReadPartitionTable((PC_GPT *)&v8, a2);
    if ( (int)result < 0 )
    {
      result = PC_DISK::Reset(this);
      if ( (int)result >= 0 )
      {
LABEL_2:
        PC_MBR::Initialize((PC_MBR *)&v8, this);
        return PC_MBR::ReadPartitionTable(&v8, a2, v5);
      }
    }
  }
  return result;
}
