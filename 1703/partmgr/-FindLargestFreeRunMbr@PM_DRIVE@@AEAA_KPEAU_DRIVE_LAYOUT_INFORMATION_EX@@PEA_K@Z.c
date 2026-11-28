/*
 * XREFs of ?FindLargestFreeRunMbr@PM_DRIVE@@AEAA_KPEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEA_K@Z @ 0x1C0023A00
 * Callers:
 *     ?FindLargestFreeRun@PM_DRIVE@@QEAAJPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C001ED08 (-FindLargestFreeRun@PM_DRIVE@@QEAAJPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall PM_DRIVE::FindLargestFreeRunMbr(
        PM_DRIVE *this,
        struct _DRIVE_LAYOUT_INFORMATION_EX *a2,
        unsigned __int64 *a3)
{
  __int64 v3; // r9
  __int64 v4; // r10
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // r9
  DWORD PartitionCount; // esi
  char v10; // r14
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // r11
  unsigned int v13; // edx
  unsigned __int64 v14; // r9
  LARGE_INTEGER *p_StartingOffset; // rcx
  LONGLONG QuadPart; // r8
  unsigned __int64 v17; // r9

  v3 = *((unsigned int *)this + 16);
  v4 = 0LL;
  *a3 = 0LL;
  v6 = 0x100000LL;
  v7 = 0xFFFFFFFFLL * v3;
  PartitionCount = a2->PartitionCount;
  v10 = 0;
  v11 = 0LL;
  v12 = 0x100000LL;
  if ( *((_QWORD *)this + 7) < v7 )
    v7 = *((_QWORD *)this + 7);
  v13 = 0;
  v14 = v7 - 0x100000;
  if ( PartitionCount )
  {
    p_StartingOffset = &a2->PartitionEntry[0].StartingOffset;
    do
    {
      if ( v13 >= 4 )
        break;
      if ( LOBYTE(p_StartingOffset[3].LowPart) )
      {
        QuadPart = p_StartingOffset->QuadPart;
        if ( p_StartingOffset->QuadPart > v12 && QuadPart - v12 > v11 )
        {
          v6 = v12;
          v11 = QuadPart - v12;
        }
        v12 = QuadPart + p_StartingOffset[1].QuadPart;
      }
      else
      {
        v10 = 1;
      }
      ++v13;
      p_StartingOffset += 18;
    }
    while ( v13 < PartitionCount );
  }
  if ( v14 > v12 )
  {
    v17 = v14 - v12;
    if ( v17 > v11 )
    {
      v6 = v12;
      v11 = v17;
    }
  }
  if ( !PartitionCount || v10 )
  {
    *a3 = v6;
    return v11;
  }
  return v4;
}
