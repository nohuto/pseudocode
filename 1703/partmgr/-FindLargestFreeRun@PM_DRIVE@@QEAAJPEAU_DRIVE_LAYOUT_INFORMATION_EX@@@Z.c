/*
 * XREFs of ?FindLargestFreeRun@PM_DRIVE@@QEAAJPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C001ED08
 * Callers:
 *     PmCreateSpacesMetadata @ 0x1C001E88C (PmCreateSpacesMetadata.c)
 * Callees:
 *     ?FindLargestFreeRunGpt@PM_DRIVE@@AEAA_KPEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEA_K@Z @ 0x1C001EC5C (-FindLargestFreeRunGpt@PM_DRIVE@@AEAA_KPEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEA_K@Z.c)
 *     ?FindLargestFreeRunMbr@PM_DRIVE@@AEAA_KPEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEA_K@Z @ 0x1C0023A00 (-FindLargestFreeRunMbr@PM_DRIVE@@AEAA_KPEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEA_K@Z.c)
 */

__int64 __fastcall PM_DRIVE::FindLargestFreeRun(PM_DRIVE *this, struct _DRIVE_LAYOUT_INFORMATION_EX *a2)
{
  DWORD PartitionStyle; // r8d
  unsigned int v3; // ebx
  char v5; // si
  unsigned __int64 LargestFreeRunGpt; // rax
  unsigned __int64 v7; // r9
  _DWORD *v8; // rcx
  unsigned int v9; // r8d
  unsigned int v10; // eax
  __int64 v11; // r8
  unsigned __int64 v12; // rdx
  unsigned __int64 v14; // [rsp+38h] [rbp+10h] BYREF

  PartitionStyle = a2->PartitionStyle;
  v3 = 0;
  v14 = 0LL;
  v5 = 0;
  if ( PartitionStyle )
  {
    if ( PartitionStyle != 1 )
      return (unsigned int)-1070071789;
    LargestFreeRunGpt = PM_DRIVE::FindLargestFreeRunGpt(this, a2, (LARGE_INTEGER *)&v14);
  }
  else
  {
    LargestFreeRunGpt = PM_DRIVE::FindLargestFreeRunMbr(this, a2, &v14);
  }
  if ( !LargestFreeRunGpt )
    return (unsigned int)-1070071789;
  v7 = v14 + LargestFreeRunGpt;
  v8 = *(_DWORD **)(*((_QWORD *)this + 24) + 256LL);
  if ( v8 )
  {
    v9 = *((_DWORD *)this + 16);
    v5 = 1;
    if ( v8[4] != v9 || (v10 = v8[5], v10 < v9) || v10 % v9 )
      v5 = 0;
  }
  v11 = 0x100000LL;
  if ( v5 )
  {
    if ( v8[5] > 0x100000u )
      v11 = (unsigned int)v8[5];
    v12 = (~(v11 - 1) & (v11 + (unsigned int)v8[6] + v14 - 1)) - (unsigned int)v8[6];
  }
  else
  {
    v12 = (v14 + 0xFFFFF) & 0xFFFFFFFFFFF00000uLL;
  }
  if ( v12 >= v7 )
    return (unsigned int)-1070071789;
  *((_QWORD *)this + 9) = v12;
  *((_QWORD *)this + 10) = ~(v11 - 1) & (v7 - v12);
  return v3;
}
