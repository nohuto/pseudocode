/*
 * XREFs of NtfsSetBitmapBits @ 0x1C00A2CCC
 * Callers:
 *     NtfsGetVolumeBitmap @ 0x1C00A25CC (NtfsGetVolumeBitmap.c)
 * Callees:
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsSetBitmapBitsFromScb @ 0x1C00A2FB0 (NtfsSetBitmapBitsFromScb.c)
 *     NtfsMapAttributeValue @ 0x1C00B3588 (NtfsMapAttributeValue.c)
 *     NtfsReadFileRecord @ 0x1C00BF710 (NtfsReadFileRecord.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupExternalAttribute @ 0x1C013BF68 (NtfsLookupExternalAttribute.c)
 */

__int64 __fastcall NtfsSetBitmapBits(int a1, int a2, int a3, int a4, __int64 a5, __int64 a6)
{
  __int64 v10; // rcx
  __int64 i; // rbx
  int Scb; // eax
  char v13; // si
  int v14; // ebx
  int v15; // eax
  size_t Size; // [rsp+38h] [rbp-C0h]
  __int16 v18; // [rsp+50h] [rbp-A8h] BYREF
  __int16 v19; // [rsp+52h] [rbp-A6h]
  __int64 v20; // [rsp+58h] [rbp-A0h]
  __int64 v21[12]; // [rsp+60h] [rbp-98h] BYREF
  __int64 v22; // [rsp+C0h] [rbp-38h] BYREF
  __int64 v23; // [rsp+C8h] [rbp-30h] BYREF
  __int64 v24; // [rsp+108h] [rbp+10h] BYREF

  memset(v21, 0, 0x58uLL);
  NtfsReadFileRecord(a1, 0LL, (__int64)&v22, (__int64)&v23, (__int64)&v24);
  v21[2] = v22;
  v21[1] = v23;
  v21[5] = 0LL;
  v21[6] = 0LL;
  for ( i = v24; *(_DWORD *)i != -1; v24 = i )
  {
    v21[0] = i;
    if ( *(_BYTE *)(i + 8) )
    {
      v18 = 2 * *(unsigned __int8 *)(i + 9);
      v19 = v18;
      v20 = i + *(unsigned __int16 *)(i + 10);
      Scb = NtfsCreateScb(a1, a2, *(_DWORD *)i, (unsigned int)&v18, 0, 0LL, 0LL);
      NtfsSetBitmapBitsFromScb(a1, Scb, i, a3, a4, a5, a6);
    }
    if ( *(_DWORD *)i == 32 )
      goto LABEL_8;
    i += *(unsigned int *)(i + 4);
  }
  if ( *(_DWORD *)i != 32 )
    return NtfsCleanupAttributeContext(v10, v21);
LABEL_8:
  v21[6] = i;
  NtfsMapAttributeValue(a1, a2, (unsigned int)&v21[7], (unsigned int)&v24, (__int64)&v21[5], (__int64)v21);
  v21[4] = v21[7];
  v21[8] = v21[7] + (unsigned int)v24;
  if ( *(_BYTE *)(i + 8) )
  {
    v21[9] = v21[5];
    v21[5] = v21[2];
    v21[2] = 0LL;
  }
  do
  {
    LODWORD(Size) = 0;
    v13 = NtfsLookupExternalAttribute(a1, a2, 0LL, 0, 0LL, Size, (__int64)v21);
    if ( v13 )
    {
      v14 = v21[0];
      v24 = v21[0];
      if ( *(_BYTE *)(v21[0] + 8) )
      {
        v10 = v21[4];
        if ( !*(_QWORD *)(v21[4] + 8) )
        {
          v18 = 2 * *(unsigned __int8 *)(v21[0] + 9);
          v19 = v18;
          v20 = v21[0] + *(unsigned __int16 *)(v21[0] + 10);
          v15 = NtfsCreateScb(a1, a2, *(_DWORD *)v21[0], (unsigned int)&v18, 0, 0LL, 0LL);
          NtfsSetBitmapBitsFromScb(a1, v15, v14, a3, a4, a5, a6);
        }
      }
    }
  }
  while ( v13 );
  return NtfsCleanupAttributeContext(v10, v21);
}
