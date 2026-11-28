/*
 * XREFs of NtfsAddLinkInformationToBuffer @ 0x1C01917B0
 * Callers:
 *     NtfsAddFileEntryToBuffer @ 0x1C010A1EC (NtfsAddFileEntryToBuffer.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsLookupExternalAttribute @ 0x1C00A1980 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 */

__int64 __fastcall NtfsAddLinkInformationToBuffer(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rsi
  _DWORD *v8; // r13
  char v9; // al
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdi
  unsigned int v13; // ecx
  size_t Size; // [rsp+38h] [rbp-90h]
  size_t v16; // [rsp+40h] [rbp-88h]
  size_t v17; // [rsp+40h] [rbp-88h]
  __int64 v18[12]; // [rsp+50h] [rbp-78h] BYREF

  v6 = 0;
  v7 = 0LL;
  v8 = 0LL;
  memset(v18, 0, 0x58uLL);
  LODWORD(v16) = 0;
  v9 = NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), 0x30u, 0LL, 0LL, 0, 0LL, v16, (__int64)v18);
  while ( v9 )
  {
    v7 = v18[0] + *(unsigned __int16 *)(v18[0] + 20);
    v11 = (2 * *(unsigned __int8 *)(v7 + 64) + 31) & 0xFFFFFFF8;
    v10 = *(unsigned int *)(a2 + 44);
    if ( (unsigned int)v10 < (unsigned int)v11 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 1205605LL);
      v6 = -1073741789;
      goto LABEL_22;
    }
    v12 = *(_QWORD *)(a2 + 24);
    *(_DWORD *)(a2 + 48) += v11;
    *(_DWORD *)(a2 + 44) = v10 - v11;
    *(_QWORD *)(a2 + 24) = v12 + v11;
    *(_BYTE *)(a2 + 33) = 1;
    *(_DWORD *)v12 = 0;
    *(_DWORD *)(v12 + 20) = 0;
    *(_QWORD *)(v12 + 8) = *(_QWORD *)v7;
    v13 = 2 * *(unsigned __int8 *)(v7 + 64);
    *(_DWORD *)(v12 + 16) = v13;
    *(_DWORD *)(v12 + 4) = 0;
    if ( (*(_BYTE *)(v7 + 65) & 2) != 0 )
      *(_DWORD *)(v12 + 4) = 2;
    if ( (*(_BYTE *)(v7 + 65) & 1) != 0 )
      *(_DWORD *)(v12 + 4) |= 1u;
    memmove((void *)(v12 + 24), (const void *)(v7 + 66), v13);
    *(_BYTE *)(a2 + 33) = 0;
    if ( v8 )
      *v8 = v12 - (_DWORD)v8;
    else
      *(_DWORD *)(*(_QWORD *)a2 + 24LL) = v12 - *(_DWORD *)a2;
    v8 = (_DWORD *)v12;
    if ( v18[5] )
    {
      LODWORD(Size) = 0;
      v9 = NtfsLookupExternalAttribute(a1, a3, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v18);
    }
    else
    {
      LODWORD(v17) = 0;
      v9 = NtfsLookupInFileRecord(a1, a3, 0LL, 0x30u, 0LL, 0LL, 0, 0LL, v17, (__int64)v18);
    }
  }
  if ( !v7 )
  {
    v10 = 0xFFFFFFFFFFFFLL;
    if ( (*(_QWORD *)(a3 + 8) & 0xFFFFFFFFFFFFuLL) >= 0x10 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1205689LL);
      NtfsRaiseStatusInternal(a1, -1073741566, 0, a3, 1205689LL);
    }
  }
LABEL_22:
  NtfsCleanupAttributeContext(v10, v18);
  return v6;
}
