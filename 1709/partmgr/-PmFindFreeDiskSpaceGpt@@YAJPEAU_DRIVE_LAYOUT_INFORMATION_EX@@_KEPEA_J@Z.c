/*
 * XREFs of ?PmFindFreeDiskSpaceGpt@@YAJPEAU_DRIVE_LAYOUT_INFORMATION_EX@@_KEPEA_J@Z @ 0x1C000DE20
 * Callers:
 *     PmStitchPartition @ 0x1C000EA5C (PmStitchPartition.c)
 * Callees:
 *     ?PmIsEntryUnused@@YAEPEAU_DRIVE_LAYOUT_INFORMATION_EX@@KE@Z @ 0x1C000E010 (-PmIsEntryUnused@@YAEPEAU_DRIVE_LAYOUT_INFORMATION_EX@@KE@Z.c)
 */

__int64 __fastcall PmFindFreeDiskSpaceGpt(
        struct _DRIVE_LAYOUT_INFORMATION_EX *a1,
        unsigned __int64 a2,
        __int64 a3,
        LARGE_INTEGER *a4)
{
  DWORD PartitionCount; // r12d
  unsigned int v5; // r11d
  unsigned __int64 v6; // r8
  char v7; // r13
  LARGE_INTEGER StartingUsableOffset; // rbx
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rsi
  LARGE_INTEGER v12; // rdi
  unsigned int v13; // r15d
  LARGE_INTEGER *p_PartitionLength; // r14
  unsigned __int64 v15; // rsi
  LARGE_INTEGER v16; // r8
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rsi
  unsigned __int64 v21; // [rsp+20h] [rbp-48h]
  __int64 *v23; // [rsp+88h] [rbp+20h]

  v23 = (__int64 *)a4;
  PartitionCount = a1->PartitionCount;
  v5 = 0;
  v6 = a2;
  v7 = 0;
  a4->QuadPart = 0LL;
  if ( PartitionCount == a1->Gpt.MaxPartitionCount )
    return (unsigned int)-1073741697;
  StartingUsableOffset = a1->Gpt.StartingUsableOffset;
  v9 = -1LL;
  v10 = 0LL;
  v11 = StartingUsableOffset.QuadPart + a1->Gpt.UsableLength.QuadPart;
  v12 = StartingUsableOffset;
  v21 = v11;
  v13 = 0;
  if ( PartitionCount )
  {
    p_PartitionLength = &a1->PartitionEntry[0].PartitionLength;
    v15 = 0LL;
    do
    {
      if ( !PmIsEntryUnused(a1, v13, 0) )
      {
        v16 = p_PartitionLength[-1];
        if ( v16.QuadPart > (unsigned __int64)v12.QuadPart )
        {
          v17 = v16.QuadPart - v12.QuadPart;
          if ( v16.QuadPart - v12.QuadPart >= a2 )
          {
            v18 = v16.QuadPart - v12.QuadPart;
            v7 = 1;
            if ( v17 < v9 )
              StartingUsableOffset = v12;
            else
              v18 = v9;
            v9 = v18;
            if ( v17 > v15 )
              v15 = v16.QuadPart - v12.QuadPart;
          }
        }
        v12.QuadPart = v16.QuadPart + p_PartitionLength->QuadPart;
      }
      ++v13;
      p_PartitionLength += 18;
    }
    while ( v13 < PartitionCount );
    a4 = (LARGE_INTEGER *)v23;
    v6 = a2;
    v10 = v15;
    v11 = v21;
  }
  if ( v11 > v12.QuadPart )
  {
    v19 = v11 - v12.QuadPart;
    if ( v19 >= v6 )
    {
      v7 = 1;
      if ( v19 < v9 )
        StartingUsableOffset = v12;
      if ( v19 <= v10 )
        goto LABEL_22;
    }
  }
  if ( !v7 )
    return (unsigned int)-1073741697;
  else
LABEL_22:
    *a4 = StartingUsableOffset;
  return v5;
}
