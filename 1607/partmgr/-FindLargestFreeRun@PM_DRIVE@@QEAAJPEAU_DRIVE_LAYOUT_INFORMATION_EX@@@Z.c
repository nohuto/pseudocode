/*
 * XREFs of ?FindLargestFreeRun@PM_DRIVE@@QEAAJPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C001E9B0
 * Callers:
 *     PmCreateSpacesMetadata @ 0x1C001F5F8 (PmCreateSpacesMetadata.c)
 * Callees:
 *     PmQueryStorageProperty @ 0x1C0018568 (PmQueryStorageProperty.c)
 *     ?FindLargestFreeRunGpt@PM_DRIVE@@AEAA_KPEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEA_K@Z @ 0x1C001EAD8 (-FindLargestFreeRunGpt@PM_DRIVE@@AEAA_KPEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEA_K@Z.c)
 *     ?FindLargestFreeRunMbr@PM_DRIVE@@AEAA_KPEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEA_K@Z @ 0x1C001EB88 (-FindLargestFreeRunMbr@PM_DRIVE@@AEAA_KPEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEA_K@Z.c)
 */

__int64 __fastcall PM_DRIVE::FindLargestFreeRun(PM_DRIVE *this, struct _DRIVE_LAYOUT_INFORMATION_EX *a2)
{
  unsigned __int64 LargestFreeRunGpt; // rax
  unsigned int v4; // ebx
  unsigned __int64 v5; // r14
  unsigned __int64 v6; // rdi
  int v7; // eax
  _DWORD *v8; // r8
  unsigned int v9; // ecx
  unsigned int v10; // eax
  __int64 v11; // r9
  unsigned int v12; // eax
  unsigned __int64 v13; // rdx
  unsigned __int64 v15; // [rsp+48h] [rbp+10h] BYREF
  PVOID P; // [rsp+50h] [rbp+18h] BYREF

  P = 0LL;
  v15 = 0LL;
  if ( a2->PartitionStyle )
  {
    if ( a2->PartitionStyle != 1 )
      return (unsigned int)-1070071789;
    LargestFreeRunGpt = PM_DRIVE::FindLargestFreeRunGpt(this, a2, &v15);
  }
  else
  {
    LargestFreeRunGpt = PM_DRIVE::FindLargestFreeRunMbr(this, a2, &v15);
  }
  if ( !LargestFreeRunGpt )
    return (unsigned int)-1070071789;
  v5 = v15;
  v6 = v15 + LargestFreeRunGpt;
  v7 = PmQueryStorageProperty(*((_QWORD *)this + 18), 6, 0x1Cu, &P);
  v8 = P;
  if ( v7 >= 0 )
  {
    v9 = *((_DWORD *)this + 8);
    if ( *((_DWORD *)P + 4) != v9 || (v10 = *((_DWORD *)P + 5), v10 < v9) || v10 % v9 )
    {
      ExFreePoolWithTag(P, 0);
      v8 = 0LL;
    }
  }
  v4 = 0;
  v11 = 0x100000LL;
  if ( v8 )
  {
    v12 = v8[5];
    if ( v12 > 0x100000 )
      v11 = v12;
    v13 = (~(v11 - 1) & (v11 + (unsigned int)v8[6] + v5 - 1)) - (unsigned int)v8[6];
  }
  else
  {
    v13 = (v5 + 0xFFFFF) & 0xFFFFFFFFFFF00000uLL;
  }
  if ( v13 < v6 )
  {
    *((_QWORD *)this + 5) = v13;
    *((_QWORD *)this + 6) = ~(v11 - 1) & (v6 - v13);
  }
  else
  {
    v4 = -1070071789;
  }
  if ( v8 )
    ExFreePoolWithTag(v8, 0);
  return v4;
}
