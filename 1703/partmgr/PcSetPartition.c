/*
 * XREFs of PcSetPartition @ 0x1C0007724
 * Callers:
 *     PmSetPartitionInformationEx @ 0x1C001E714 (PmSetPartitionInformationEx.c)
 * Callees:
 *     ?Initialize@PC_MBR@@QEAAXPEAVPC_DISK@@@Z @ 0x1C00046A8 (-Initialize@PC_MBR@@QEAAXPEAVPC_DISK@@@Z.c)
 *     ?Initialize@PC_DISK@@QEAAJPEAX@Z @ 0x1C0005318 (-Initialize@PC_DISK@@QEAAJPEAX@Z.c)
 *     ?SetPartition@PC_GPT@@QEAAJKPEAU_SET_PARTITION_INFORMATION_EX@@@Z @ 0x1C0006B50 (-SetPartition@PC_GPT@@QEAAJKPEAU_SET_PARTITION_INFORMATION_EX@@@Z.c)
 *     __security_check_cookie @ 0x1C0008050 (__security_check_cookie.c)
 *     memset @ 0x1C0008800 (memset.c)
 *     ?SetPartition@PC_MBR@@QEAAJKPEAU_SET_PARTITION_INFORMATION_EX@@@Z @ 0x1C000D904 (-SetPartition@PC_MBR@@QEAAJKPEAU_SET_PARTITION_INFORMATION_EX@@@Z.c)
 *     ?FreePool@PC_ENVIRONMENT@@SAXPEAX@Z @ 0x1C001BA7C (-FreePool@PC_ENVIRONMENT@@SAXPEAX@Z.c)
 */

__int64 __fastcall PcSetPartition(_DEVICE_OBJECT *a1, unsigned int a2, struct _SET_PARTITION_INFORMATION_EX *a3)
{
  __int64 v6; // r8
  unsigned int v7; // r9d
  int v8; // ebx
  int v9; // eax
  _BYTE *v11; // [rsp+20h] [rbp-50h] BYREF
  _BYTE v12[32]; // [rsp+28h] [rbp-48h] BYREF
  __int64 v13; // [rsp+48h] [rbp-28h]
  int v14; // [rsp+50h] [rbp-20h]
  int v15; // [rsp+54h] [rbp-1Ch]
  void *v16; // [rsp+58h] [rbp-18h]

  memset(v12, 0, sizeof(v12));
  v13 = 0LL;
  v14 = 0;
  v16 = 0LL;
  v15 = 2;
  v8 = PC_DISK::Initialize((PC_DISK *)v12, a1, v6, v7);
  if ( v8 >= 0 )
  {
    if ( v15 == a3->PartitionStyle )
    {
      if ( !v15 )
      {
        PC_MBR::Initialize((PC_MBR *)&v11, (struct PC_DISK *)v12);
        v9 = PC_MBR::SetPartition((PC_MBR *)&v11, a2, a3);
        goto LABEL_6;
      }
      if ( v15 == 1 )
      {
        v11 = v12;
        v9 = PC_GPT::SetPartition((PC_GPT *)&v11, a2, a3);
LABEL_6:
        v8 = v9;
        goto LABEL_7;
      }
      v8 = -1073741637;
    }
    else
    {
      v8 = -1073741811;
    }
  }
LABEL_7:
  if ( v16 )
    PC_ENVIRONMENT::FreePool(v16);
  return (unsigned int)v8;
}
