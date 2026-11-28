/*
 * XREFs of NtfsSetBitmapBits @ 0x1C0131570
 * Callers:
 *     NtfsGetVolumeBitmap @ 0x1C00B24B8 (NtfsGetVolumeBitmap.c)
 * Callees:
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsMapAttributeValue @ 0x1C0096764 (NtfsMapAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsReadFileRecord @ 0x1C00D2D80 (NtfsReadFileRecord.c)
 *     NtfsCreateScb @ 0x1C00E2620 (NtfsCreateScb.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EEEC0 (NtfsLookupExternalAttribute.c)
 *     NtfsSetBitmapBitsFromScb @ 0x1C0131828 (NtfsSetBitmapBitsFromScb.c)
 */

void __fastcall NtfsSetBitmapBits(__int64 a1, __int64 a2, int a3, int a4, __int64 a5)
{
  __int64 v9; // rcx
  __int64 i; // rbx
  unsigned int v11; // eax
  char v12; // di
  int v13; // ebx
  unsigned int v14; // eax
  size_t Size; // [rsp+38h] [rbp-C0h]
  const void *v16; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v17; // [rsp+58h] [rbp-A0h]
  __int64 v18[12]; // [rsp+60h] [rbp-98h] BYREF
  __int64 v19; // [rsp+C0h] [rbp-38h] BYREF
  __int64 v20; // [rsp+C8h] [rbp-30h] BYREF
  __int64 v21; // [rsp+108h] [rbp+10h] BYREF

  memset(v18, 0, 0x58uLL);
  NtfsReadFileRecord(a1, *(_QWORD *)(a2 + 88), a2, (int *)(a2 + 8), 0LL, (PVOID *)&v20, (PVOID *)&v19, &v21);
  v18[2] = v20;
  v18[1] = v19;
  v18[5] = 0LL;
  v18[6] = 0LL;
  for ( i = v21; *(_DWORD *)i != -1; v21 = i )
  {
    v18[0] = i;
    if ( *(_BYTE *)(i + 8) )
    {
      LOWORD(v16) = 2 * *(unsigned __int8 *)(i + 9);
      WORD1(v16) = (_WORD)v16;
      v17 = i + *(unsigned __int16 *)(i + 10);
      v11 = (unsigned int)NtfsCreateScb(a1, a2, *(_DWORD *)i, &v16, 0, 0LL, 0LL);
      NtfsSetBitmapBitsFromScb(a1, v11, i, a3, a4, a5);
    }
    if ( *(_DWORD *)i == 32 )
      goto LABEL_8;
    i += *(unsigned int *)(i + 4);
  }
  if ( *(_DWORD *)i != 32 )
    goto LABEL_16;
LABEL_8:
  v18[6] = i;
  NtfsMapAttributeValue(a1, a2, &v18[7], &v21, &v18[5], (int **)v18);
  v18[4] = v18[7];
  v18[8] = v18[7] + (unsigned int)v21;
  if ( *(_BYTE *)(i + 8) )
  {
    v18[9] = v18[5];
    v18[5] = v18[2];
    v18[2] = 0LL;
  }
  do
  {
    LODWORD(Size) = 0;
    v12 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0LL, 0, 0LL, Size, (__int64)v18);
    if ( v12 )
    {
      v13 = v18[0];
      v21 = v18[0];
      if ( *(_BYTE *)(v18[0] + 8) )
      {
        v9 = v18[4];
        if ( !*(_QWORD *)(v18[4] + 8) )
        {
          LOWORD(v16) = 2 * *(unsigned __int8 *)(v18[0] + 9);
          WORD1(v16) = (_WORD)v16;
          v17 = v18[0] + *(unsigned __int16 *)(v18[0] + 10);
          v14 = (unsigned int)NtfsCreateScb(a1, a2, *(_DWORD *)v18[0], &v16, 0, 0LL, 0LL);
          NtfsSetBitmapBitsFromScb(a1, v14, v13, a3, a4, a5);
        }
      }
    }
  }
  while ( v12 );
LABEL_16:
  NtfsCleanupAttributeContext(v9, v18);
}
