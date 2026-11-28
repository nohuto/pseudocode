/*
 * XREFs of ?FindLargestFreeRunGpt@PM_DRIVE@@AEAA_KPEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEA_K@Z @ 0x1C001EC5C
 * Callers:
 *     ?FindLargestFreeRun@PM_DRIVE@@QEAAJPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C001ED08 (-FindLargestFreeRun@PM_DRIVE@@QEAAJPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall PM_DRIVE::FindLargestFreeRunGpt(
        PM_DRIVE *this,
        struct _DRIVE_LAYOUT_INFORMATION_EX *a2,
        LARGE_INTEGER *a3)
{
  DWORD PartitionCount; // ebx
  __int64 v4; // rcx
  LARGE_INTEGER StartingUsableOffset; // r11
  unsigned __int64 v7; // r10
  unsigned __int64 QuadPart; // r9
  unsigned __int64 v9; // r8
  LARGE_INTEGER *p_StartingOffset; // rdx
  __int64 v11; // rsi
  LONGLONG v12; // rax
  LONGLONG v13; // rbx
  unsigned __int64 v14; // r8

  PartitionCount = a2->PartitionCount;
  v4 = 0LL;
  a3->QuadPart = 0LL;
  if ( PartitionCount != a2->Gpt.MaxPartitionCount )
  {
    StartingUsableOffset = a2->Gpt.StartingUsableOffset;
    v7 = 0LL;
    QuadPart = StartingUsableOffset.QuadPart;
    v9 = StartingUsableOffset.QuadPart + a2->Gpt.UsableLength.QuadPart;
    if ( PartitionCount )
    {
      p_StartingOffset = &a2->PartitionEntry[0].StartingOffset;
      v11 = PartitionCount;
      do
      {
        v12 = p_StartingOffset[3].QuadPart - *(_QWORD *)&GUID_NULL.Data1;
        if ( !v12 )
          v12 = p_StartingOffset[4].QuadPart - *(_QWORD *)GUID_NULL.Data4;
        if ( v12 )
        {
          v13 = p_StartingOffset->QuadPart;
          if ( p_StartingOffset->QuadPart > QuadPart && v13 - QuadPart > v7 )
          {
            StartingUsableOffset.QuadPart = QuadPart;
            v7 = v13 - QuadPart;
          }
          QuadPart = v13 + p_StartingOffset[1].QuadPart;
        }
        p_StartingOffset += 18;
        --v11;
      }
      while ( v11 );
    }
    if ( v9 > QuadPart )
    {
      v14 = v9 - QuadPart;
      if ( v14 > v7 )
      {
        StartingUsableOffset.QuadPart = QuadPart;
        v7 = v14;
      }
    }
    *a3 = StartingUsableOffset;
    return v7;
  }
  return v4;
}
