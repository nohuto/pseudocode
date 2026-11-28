/*
 * XREFs of ?Initialize@PC_DISK@@QEAAJPEAX@Z @ 0x1C0005318
 * Callers:
 *     PcReadPartitionTable @ 0x1C00050C8 (PcReadPartitionTable.c)
 *     PcWritePartitionTable @ 0x1C000741C (PcWritePartitionTable.c)
 *     PcCreatePartitionTable @ 0x1C0007688 (PcCreatePartitionTable.c)
 *     PcSetPartition @ 0x1C0007724 (PcSetPartition.c)
 *     ?PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x1C001BA8C (-PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z.c)
 * Callees:
 *     ?Reset@PC_DISK@@QEAAJXZ @ 0x1C00051D4 (-Reset@PC_DISK@@QEAAJXZ.c)
 *     ?Control@PC_ENVIRONMENT@@SAJPEAXK0K0K@Z @ 0x1C001C1CC (-Control@PC_ENVIRONMENT@@SAJPEAXK0K0K@Z.c)
 *     ?AllocatePool@PC_ENVIRONMENT@@SAPEAXKEK@Z @ 0x1C001C318 (-AllocatePool@PC_ENVIRONMENT@@SAPEAXKEK@Z.c)
 */

__int64 __fastcall PC_DISK::Initialize(PC_DISK *this, _DEVICE_OBJECT *a2, __int64 a3, unsigned int a4)
{
  __int64 result; // rax
  void *v6; // r8
  unsigned int v7; // r9d
  unsigned int v8; // eax
  _QWORD *v9; // rdi
  unsigned __int8 v10; // dl
  unsigned int v11; // r8d
  int v12; // ecx
  void *Pool; // rax

  *(_QWORD *)this = a2;
  result = PC_ENVIRONMENT::Control(a2, 0x70000u, a2, a4, (char *)this + 8, 0x18u);
  if ( (int)result >= 0 )
  {
    v8 = *((_DWORD *)this + 7);
    if ( !v8 )
      return 3221225635LL;
    _BitScanReverse(&v8, v8);
    v9 = (_QWORD *)((char *)this + 32);
    *((_DWORD *)this + 10) = v8;
    result = PC_ENVIRONMENT::Control(*(PDEVICE_OBJECT *)this, 0x7405Cu, v6, v7, (char *)this + 32, 8u);
    if ( (int)result < 0 )
      return result;
    if ( !*v9 )
      return 3221225635LL;
    v12 = *((_DWORD *)this + 10);
    *v9 >>= v12;
    Pool = PC_ENVIRONMENT::AllocatePool(1 << v12, v10, v11);
    *((_QWORD *)this + 6) = Pool;
    if ( Pool )
      return PC_DISK::Reset(this);
    else
      return 3221225626LL;
  }
  return result;
}
