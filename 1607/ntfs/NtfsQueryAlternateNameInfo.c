/*
 * XREFs of NtfsQueryAlternateNameInfo @ 0x1C018E3BC
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C00C8970 (NtfsCommonQueryInformation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsLookupExternalAttribute @ 0x1C00A1980 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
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
  size_t v19; // [rsp+40h] [rbp-98h]
  size_t v20; // [rsp+40h] [rbp-98h]
  void *Src[2]; // [rsp+50h] [rbp-88h]
  __int64 v22[12]; // [rsp+60h] [rbp-78h] BYREF

  v8 = 0;
  if ( a3 )
  {
    v11 = *(_QWORD *)(a3 + 72);
    if ( (*(_BYTE *)(*(_QWORD *)(v11 + 208) + 65LL) & 3) == 0 )
    {
      v8 = -1073741772;
      if ( !NtfsStatusDebugFlags )
        return v8;
      v9 = 986696LL;
      goto LABEL_4;
    }
    if ( *a5 < 6 )
    {
      *a5 = 0;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0x80000005, 986706LL);
      NtfsRaiseStatusInternal(a1, -2147483643, 0, 0, 986706LL);
    }
    *(_DWORD *)a4 = 0;
    *(_WORD *)(a4 + 4) = 0;
    *a5 -= 4;
    memset(v22, 0, 0x58uLL);
    if ( (*(_BYTE *)(*(_QWORD *)(v11 + 208) + 65LL) & 2) != 0 )
    {
      *(_OWORD *)Src = *(_OWORD *)(v11 + 104);
LABEL_25:
      v17 = LOWORD(Src[0]);
      if ( *a5 < LOWORD(Src[0]) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0x80000005, 986799LL);
        v8 = -2147483643;
        v17 = *a5;
      }
      memmove((void *)(a4 + 4), Src[1], v17);
      *(_DWORD *)a4 = v17;
      *a5 -= v17;
    }
    else
    {
      LODWORD(v19) = 0;
      for ( i = NtfsLookupInFileRecord(
                  a1,
                  *(_QWORD *)(a2 + 168),
                  (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
                  0x30u,
                  0LL,
                  0LL,
                  0,
                  0LL,
                  v19,
                  (__int64)v22); i; i = v16 )
      {
        v14 = v22[0] + *(unsigned __int16 *)(v22[0] + 20);
        if ( (*(_BYTE *)(v14 + 65) & 2) != 0 )
        {
          LOWORD(Src[0]) = 2 * *(unsigned __int8 *)(v14 + 64);
          Src[1] = (void *)(v14 + 66);
          goto LABEL_25;
        }
        v15 = *(_QWORD *)(a2 + 168);
        if ( v22[5] )
        {
          LODWORD(Size) = 0;
          v16 = NtfsLookupExternalAttribute(a1, v15, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v22);
        }
        else
        {
          LODWORD(v20) = 0;
          v16 = NtfsLookupInFileRecord(a1, v15, 0LL, 0x30u, 0LL, 0LL, 0, 0LL, v20, (__int64)v22);
        }
      }
      v8 = -1073741772;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, 986777LL);
    }
    NtfsCleanupAttributeContext(v13, v22);
  }
  else
  {
    v8 = -1073741772;
    if ( NtfsStatusDebugFlags )
    {
      v9 = 986686LL;
LABEL_4:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, v9);
    }
  }
  return v8;
}
