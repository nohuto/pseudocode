/*
 * XREFs of NtfsAddLinkInformationToBuffer @ 0x1C01B0330
 * Callers:
 *     NtfsAddFileEntryToBuffer @ 0x1C00A19F4 (NtfsAddFileEntryToBuffer.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00BF050 (NtfsLookupExternalAttribute.c)
 *     NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x1C00BF5F4 (NtfsBuildNormalizedNameWithSystemSpecialCases.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtfsAddLinkInformationToBuffer(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  __int64 v6; // rsi
  char v7; // r13
  unsigned int v8; // ebx
  char v9; // al
  __int64 v10; // rcx
  int v11; // edx
  unsigned int v12; // r15d
  unsigned int Length; // edx
  PWCH Buffer; // r9
  unsigned int v15; // eax
  __int64 v16; // rdi
  size_t Size; // [rsp+38h] [rbp-C0h]
  size_t v19; // [rsp+40h] [rbp-B8h]
  size_t v20; // [rsp+40h] [rbp-B8h]
  _DWORD *v21; // [rsp+58h] [rbp-A0h]
  _UNICODE_STRING UnicodeString; // [rsp+60h] [rbp-98h] BYREF
  __int64 v23[12]; // [rsp+70h] [rbp-88h] BYREF
  char v25; // [rsp+118h] [rbp+20h] BYREF

  v4 = a2;
  v6 = 0LL;
  v21 = 0LL;
  v7 = 0;
  v25 = 0;
  v8 = 0;
  memset(v23, 0, 0x58uLL);
  LODWORD(v19) = 0;
  v9 = NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), 48, 0LL, 0LL, 0, 0LL, v19, (__int64)v23);
  while ( v9 )
  {
    v6 = v23[0] + *(unsigned __int16 *)(v23[0] + 20);
    v11 = *(unsigned __int8 *)(v6 + 64);
    v12 = (2 * v11 + 31) & 0xFFFFFFF8;
    if ( (**(_DWORD **)(v4 + 64) & 0x40) == 0
      || ((unsigned __int8)~*(_BYTE *)(v6 + 65) & ((*(_BYTE *)(v6 + 65) & 3) != 0)) != 0 )
    {
      Buffer = (PWCH)(v6 + 66);
      Length = 2 * v11;
    }
    else
    {
      v8 = NtfsBuildNormalizedNameWithSystemSpecialCases(a1, a3, &UnicodeString, &v25, 0, v6);
      Length = UnicodeString.Length;
      v12 += (UnicodeString.Length + 7) & 0xFFFFFFF8;
      Buffer = UnicodeString.Buffer;
      v7 = v25;
    }
    v10 = a2;
    v15 = *(_DWORD *)(a2 + 44);
    if ( v15 < v12 )
    {
      v8 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 1205718LL);
      goto LABEL_29;
    }
    v16 = *(_QWORD *)(a2 + 24);
    *(_DWORD *)(a2 + 48) += v12;
    *(_DWORD *)(a2 + 44) = v15 - v12;
    *(_QWORD *)(a2 + 24) = v16 + v12;
    *(_BYTE *)(a2 + 33) = 1;
    *(_DWORD *)v16 = 0;
    *(_DWORD *)(v16 + 20) = 0;
    *(_QWORD *)(v16 + 8) = *(_QWORD *)v6;
    *(_DWORD *)(v16 + 16) = Length;
    *(_DWORD *)(v16 + 4) = 0;
    if ( (*(_BYTE *)(v6 + 65) & 2) != 0 )
      *(_DWORD *)(v16 + 4) = 2;
    if ( (*(_BYTE *)(v6 + 65) & 1) != 0 )
      *(_DWORD *)(v16 + 4) |= 1u;
    memmove((void *)(v16 + 24), Buffer, Length);
    *(_BYTE *)(a2 + 33) = 0;
    if ( v21 )
      *v21 = v16 - (_DWORD)v21;
    else
      *(_DWORD *)(*(_QWORD *)a2 + 24LL) = v16 - *(_QWORD *)a2;
    v21 = (_DWORD *)v16;
    if ( v7 )
      RtlFreeUnicodeString(&UnicodeString);
    v7 = 0;
    v25 = 0;
    if ( v23[5] )
    {
      LODWORD(Size) = 0;
      v9 = NtfsLookupExternalAttribute(a1, a3, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v23);
    }
    else
    {
      LODWORD(v20) = 0;
      v9 = NtfsLookupInFileRecord(a1, a3, 0LL, 48, 0LL, 0LL, 0, 0LL, v20, (__int64)v23);
    }
    v4 = a2;
  }
  if ( !v6 )
  {
    v10 = 0xFFFFFFFFFFFFLL;
    if ( (*(_QWORD *)(a3 + 8) & 0xFFFFFFFFFFFFuLL) >= 0x10 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1205808LL);
      NtfsRaiseStatusInternal(a1, -1073741566, 0, a3, 1205808LL);
    }
  }
LABEL_29:
  NtfsCleanupAttributeContext(v10, v23);
  return v8;
}
