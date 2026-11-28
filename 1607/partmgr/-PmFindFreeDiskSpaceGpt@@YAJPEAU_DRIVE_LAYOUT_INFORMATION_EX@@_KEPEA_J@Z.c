/*
 * XREFs of ?PmFindFreeDiskSpaceGpt@@YAJPEAU_DRIVE_LAYOUT_INFORMATION_EX@@_KEPEA_J@Z @ 0x1C000A6C8
 * Callers:
 *     PmStitchPartition @ 0x1C000B284 (PmStitchPartition.c)
 * Callees:
 *     ?PmIsEntryUnused@@YAEPEAU_DRIVE_LAYOUT_INFORMATION_EX@@KE@Z @ 0x1C000A8A4 (-PmIsEntryUnused@@YAEPEAU_DRIVE_LAYOUT_INFORMATION_EX@@KE@Z.c)
 */

__int64 __fastcall PmFindFreeDiskSpaceGpt(
        struct _DRIVE_LAYOUT_INFORMATION_EX *a1,
        unsigned __int64 a2,
        __int64 a3,
        LARGE_INTEGER *a4)
{
  DWORD PartitionCount; // r15d
  unsigned int v5; // r11d
  unsigned __int64 v6; // r8
  char v7; // bp
  LARGE_INTEGER StartingUsableOffset; // rbx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // r13
  unsigned __int64 v11; // rsi
  unsigned __int64 QuadPart; // rdi
  unsigned int v13; // r12d
  LARGE_INTEGER *p_StartingOffset; // r14
  unsigned __int64 v15; // rsi
  LONGLONG v16; // rdx
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rsi
  unsigned __int64 v20; // [rsp+20h] [rbp-48h]
  __int64 *v22; // [rsp+88h] [rbp+20h]

  v22 = (__int64 *)a4;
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
  QuadPart = StartingUsableOffset.QuadPart;
  v20 = v11;
  v13 = 0;
  if ( PartitionCount )
  {
    p_StartingOffset = &a1->PartitionEntry[0].StartingOffset;
    v15 = -1LL;
    do
    {
      if ( !PmIsEntryUnused(a1, v13, 0) )
      {
        v16 = p_StartingOffset->QuadPart;
        if ( p_StartingOffset->QuadPart > QuadPart )
        {
          v17 = v16 - QuadPart;
          if ( v16 - QuadPart >= a2 )
          {
            v7 = 1;
            if ( v17 < v15 )
            {
              StartingUsableOffset.QuadPart = QuadPart;
              v15 = v16 - QuadPart;
            }
            if ( v17 > v10 )
              v10 = v16 - QuadPart;
          }
        }
        QuadPart = v16 + p_StartingOffset[1].QuadPart;
      }
      ++v13;
      p_StartingOffset += 18;
    }
    while ( v13 < PartitionCount );
    a4 = (LARGE_INTEGER *)v22;
    v6 = a2;
    v9 = v15;
    v11 = v20;
  }
  if ( v11 > QuadPart )
  {
    v18 = v11 - QuadPart;
    if ( v18 >= v6 )
    {
      v7 = 1;
      if ( v18 < v9 )
        StartingUsableOffset.QuadPart = QuadPart;
      if ( v18 <= v10 )
        goto LABEL_21;
    }
  }
  if ( !v7 )
    return (unsigned int)-1073741697;
  else
LABEL_21:
    *a4 = StartingUsableOffset;
  return v5;
}
