/*
 * XREFs of ?FindLargestFreeRun@PM_DRIVE@@QEAAJPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C00170E0
 * Callers:
 *     PmCreateSpacesMetadata @ 0x1C0016E5C (PmCreateSpacesMetadata.c)
 * Callees:
 *     PmQueryStorageProperty @ 0x1C0015694 (PmQueryStorageProperty.c)
 *     ?FindLargestFreeRunGpt@PM_DRIVE@@AEAA_KPEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEA_K@Z @ 0x1C001703C (-FindLargestFreeRunGpt@PM_DRIVE@@AEAA_KPEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEA_K@Z.c)
 *     ?FindLargestFreeRunMbr@PM_DRIVE@@AEAA_KPEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEA_K@Z @ 0x1C001BEDC (-FindLargestFreeRunMbr@PM_DRIVE@@AEAA_KPEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEA_K@Z.c)
 */

__int64 __fastcall PM_DRIVE::FindLargestFreeRun(PM_DRIVE *this, struct _DRIVE_LAYOUT_INFORMATION_EX *a2)
{
  unsigned __int64 LargestFreeRunGpt; // rax
  unsigned __int64 v4; // r14
  unsigned __int64 v5; // rdi
  int v6; // eax
  unsigned int *v7; // r8
  unsigned int v8; // ecx
  unsigned int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // r9
  unsigned __int64 v12; // rdx
  unsigned __int64 v14; // [rsp+48h] [rbp+10h] BYREF
  PVOID P; // [rsp+50h] [rbp+18h] BYREF

  P = 0LL;
  v14 = 0LL;
  if ( a2->PartitionStyle )
  {
    if ( a2->PartitionStyle != 1 )
      return (unsigned int)-1070071789;
    LargestFreeRunGpt = PM_DRIVE::FindLargestFreeRunGpt(this, a2, (LARGE_INTEGER *)&v14);
  }
  else
  {
    LargestFreeRunGpt = PM_DRIVE::FindLargestFreeRunMbr(this, a2, &v14);
  }
  if ( !LargestFreeRunGpt )
    return (unsigned int)-1070071789;
  v4 = v14;
  v5 = v14 + LargestFreeRunGpt;
  v6 = PmQueryStorageProperty(*((_QWORD *)this + 18), 6, 0x1Cu, &P);
  v7 = (unsigned int *)P;
  if ( v6 >= 0 )
  {
    v8 = *((_DWORD *)this + 8);
    if ( *((_DWORD *)P + 4) != v8 || (v9 = *((_DWORD *)P + 5), v9 < v8) || v9 % v8 )
    {
      ExFreePoolWithTag(P, 0);
      v7 = 0LL;
    }
  }
  v10 = 0;
  v11 = 0x100000LL;
  if ( v7 )
  {
    if ( v7[5] > 0x100000 )
      v11 = v7[5];
    v12 = (~(v11 - 1) & (v11 + v7[6] + v4 - 1)) - v7[6];
  }
  else
  {
    v12 = (v4 + 0xFFFFF) & 0xFFFFFFFFFFF00000uLL;
  }
  if ( v12 >= v5 )
  {
    v10 = -1070071789;
  }
  else
  {
    *((_QWORD *)this + 5) = v12;
    *((_QWORD *)this + 6) = ~(v11 - 1) & (v5 - v12);
  }
  if ( v7 )
    ExFreePoolWithTag(v7, 0);
  return v10;
}
