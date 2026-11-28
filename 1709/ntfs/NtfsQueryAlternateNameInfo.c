/*
 * XREFs of NtfsQueryAlternateNameInfo @ 0x1C01C0AE0
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C00D34D0 (NtfsCommonQueryInformation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupExternalAttribute @ 0x1C013BF68 (NtfsLookupExternalAttribute.c)
 */

__int64 __fastcall NtfsQueryAlternateNameInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int *a5)
{
  unsigned int v8; // ebx
  __int64 v9; // r8
  __int64 v11; // rsi
  char i; // dl
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rdx
  char v16; // al
  unsigned int v17; // esi
  size_t Size; // [rsp+38h] [rbp-A0h]
  void *Src[2]; // [rsp+50h] [rbp-88h]
  __int64 v20[12]; // [rsp+60h] [rbp-78h] BYREF

  v8 = 0;
  if ( a3 )
  {
    v11 = *(_QWORD *)(a3 + 72);
    if ( (*(_BYTE *)(*(_QWORD *)(v11 + 216) + 65LL) & 3) == 0 )
    {
      v8 = -1073741772;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v8;
      v9 = 986830LL;
      goto LABEL_4;
    }
    if ( *a5 < 6 )
    {
      *a5 = 0;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 2147483653LL, 986840LL);
      NtfsRaiseStatusInternal(a1, -2147483643, 0, 0, 986840LL);
    }
    *(_DWORD *)a4 = 0;
    *(_WORD *)(a4 + 4) = 0;
    *a5 -= 4;
    memset(v20, 0, 0x58uLL);
    if ( (*(_BYTE *)(*(_QWORD *)(v11 + 216) + 65LL) & 2) != 0 )
    {
      *(_OWORD *)Src = *(_OWORD *)(v11 + 112);
LABEL_25:
      v17 = LOWORD(Src[0]);
      if ( *a5 < LOWORD(Src[0]) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 986933LL);
        v8 = -2147483643;
        v17 = *a5;
      }
      memmove((void *)(a4 + 4), Src[1], v17);
      *(_DWORD *)a4 = v17;
      *a5 -= v17;
    }
    else
    {
      for ( i = NtfsLookupInFileRecord(
                  a1,
                  *(_QWORD *)(a2 + 168),
                  (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
                  48,
                  0LL,
                  0LL,
                  0,
                  0LL,
                  0,
                  (__int64)v20); i; i = v16 )
      {
        v14 = v20[0] + *(unsigned __int16 *)(v20[0] + 20);
        if ( (*(_BYTE *)(v14 + 65) & 2) != 0 )
        {
          LOWORD(Src[0]) = 2 * *(unsigned __int8 *)(v14 + 64);
          Src[1] = (void *)(v14 + 66);
          goto LABEL_25;
        }
        v15 = *(_QWORD *)(a2 + 168);
        if ( v20[5] )
        {
          LODWORD(Size) = 0;
          v16 = NtfsLookupExternalAttribute(a1, v15, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v20);
        }
        else
        {
          v16 = NtfsLookupInFileRecord(a1, v15, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v20);
        }
      }
      v8 = -1073741772;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225524LL, 986911LL);
    }
    NtfsCleanupAttributeContext(v13, v20);
  }
  else
  {
    v8 = -1073741772;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v9 = 986820LL;
LABEL_4:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225524LL, v9);
    }
  }
  return v8;
}
