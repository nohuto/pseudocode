/*
 * XREFs of ?Initialize@PC_DISK@@QEAAJPEAX@Z @ 0x1C00048D0
 * Callers:
 *     PcReadPartitionTable @ 0x1C000444C (PcReadPartitionTable.c)
 *     PcCreatePartitionTable @ 0x1C000B744 (PcCreatePartitionTable.c)
 *     PcSetPartition @ 0x1C000B7B0 (PcSetPartition.c)
 *     PcWritePartitionTable @ 0x1C000B870 (PcWritePartitionTable.c)
 * Callees:
 *     ?Reset@PC_DISK@@QEAAJXZ @ 0x1C0004848 (-Reset@PC_DISK@@QEAAJXZ.c)
 *     ?EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z @ 0x1C000C9D4 (-EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z.c)
 *     ?AllocatePool@PC_ENVIRONMENT@@SAPEAXKEK@Z @ 0x1C0017A08 (-AllocatePool@PC_ENVIRONMENT@@SAPEAXKEK@Z.c)
 *     ?Control@PC_ENVIRONMENT@@SAJPEAXK0K0K@Z @ 0x1C0017AA4 (-Control@PC_ENVIRONMENT@@SAJPEAXK0K0K@Z.c)
 */

__int64 __fastcall PC_DISK::Initialize(PC_DISK *this, _DEVICE_OBJECT *a2, __int64 a3, unsigned int a4)
{
  __int64 result; // rax
  const struct reg_FeatureDescriptor *v6; // rcx
  void *v7; // r8
  unsigned int v8; // r9d
  _QWORD *v9; // rdi
  unsigned int v10; // ecx
  unsigned __int8 v11; // dl
  unsigned int v12; // r8d
  int v13; // ecx
  void *Pool; // rax

  *(_QWORD *)this = a2;
  result = PC_ENVIRONMENT::Control(a2, 0x70000u, a2, a4, (char *)this + 8, 0x18u);
  if ( (int)result >= 0 )
  {
    if ( !*((_DWORD *)this + 7) )
      return 3221225635LL;
    if ( (unsigned int)EvaluateCurrentState(v6) && *((_DWORD *)this + 7) < 0x200u )
    {
      return 3221225492LL;
    }
    else
    {
      v9 = (_QWORD *)((char *)this + 32);
      _BitScanReverse(&v10, *((_DWORD *)this + 7));
      *((_DWORD *)this + 10) = v10;
      result = PC_ENVIRONMENT::Control(*(PDEVICE_OBJECT *)this, 0x7405Cu, v7, v8, (char *)this + 32, 8u);
      if ( (int)result >= 0 )
      {
        if ( !*v9 )
          return 3221225635LL;
        v13 = *((_DWORD *)this + 10);
        *v9 >>= v13;
        Pool = PC_ENVIRONMENT::AllocatePool(1 << v13, v11, v12);
        *((_QWORD *)this + 6) = Pool;
        if ( Pool )
          return PC_DISK::Reset(this);
        else
          return 3221225626LL;
      }
    }
  }
  return result;
}
