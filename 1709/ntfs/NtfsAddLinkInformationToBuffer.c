/*
 * XREFs of NtfsAddLinkInformationToBuffer @ 0x1C00A2170
 * Callers:
 *     NtfsAddFileEntryToBuffer @ 0x1C00A1F84 (NtfsAddFileEntryToBuffer.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x1C011D334 (NtfsBuildNormalizedNameWithSystemSpecialCases.c)
 *     NtfsLookupExternalAttribute @ 0x1C013BF68 (NtfsLookupExternalAttribute.c)
 */

__int64 __fastcall NtfsAddLinkInformationToBuffer(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rsi
  unsigned int v7; // edi
  char v8; // al
  unsigned int Length; // edx
  unsigned int v10; // r14d
  PWCH Buffer; // r9
  unsigned int v12; // eax
  __int64 v13; // rbx
  int v15; // [rsp+20h] [rbp-D8h]
  size_t Size; // [rsp+38h] [rbp-C0h]
  _DWORD *v17; // [rsp+58h] [rbp-A0h]
  _UNICODE_STRING UnicodeString; // [rsp+60h] [rbp-98h] BYREF
  __int64 v19[12]; // [rsp+70h] [rbp-88h] BYREF
  char v20; // [rsp+118h] [rbp+20h] BYREF

  v6 = 0LL;
  v17 = 0LL;
  v20 = 0;
  v7 = 0;
  memset(v19, 0, 0x58uLL);
  v8 = NtfsLookupInFileRecord(a1, a3, 0LL, 0LL, 0, 0LL, 0, (__int64)v19);
  while ( v8 )
  {
    v6 = v19[0] + *(unsigned __int16 *)(v19[0] + 20);
    Length = 2 * *(unsigned __int8 *)(v6 + 64);
    v10 = (Length + 31) & 0xFFFFFFF8;
    if ( (**(_DWORD **)(a2 + 64) & 0x40) == 0
      || ((unsigned __int8)~*(_BYTE *)(v6 + 65) & ((*(_BYTE *)(v6 + 65) & 3) != 0)) != 0 )
    {
      Buffer = (PWCH)(v6 + 66);
    }
    else
    {
      LOBYTE(v15) = 0;
      v7 = NtfsBuildNormalizedNameWithSystemSpecialCases(a1, a3, &UnicodeString, &v20, v15, v6);
      Length = UnicodeString.Length;
      v10 += (UnicodeString.Length + 7) & 0xFFFFFFF8;
      Buffer = UnicodeString.Buffer;
    }
    v12 = *(_DWORD *)(a2 + 44);
    if ( v12 < v10 )
    {
      v7 = -1073741789;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1206582LL);
      goto LABEL_30;
    }
    v13 = *(_QWORD *)(a2 + 24);
    *(_DWORD *)(a2 + 48) += v10;
    *(_DWORD *)(a2 + 44) = v12 - v10;
    *(_QWORD *)(a2 + 24) = v13 + v10;
    *(_BYTE *)(a2 + 33) = 1;
    *(_DWORD *)v13 = 0;
    *(_DWORD *)(v13 + 20) = 0;
    *(_QWORD *)(v13 + 8) = *(_QWORD *)v6;
    *(_DWORD *)(v13 + 16) = Length;
    *(_DWORD *)(v13 + 4) = 0;
    if ( (*(_BYTE *)(v6 + 65) & 2) != 0 )
      *(_DWORD *)(v13 + 4) = 2;
    if ( (*(_BYTE *)(v6 + 65) & 1) != 0 )
      *(_DWORD *)(v13 + 4) |= 1u;
    memmove((void *)(v13 + 24), Buffer, Length);
    *(_BYTE *)(a2 + 33) = 0;
    if ( v17 )
      *v17 = v13 - (_DWORD)v17;
    else
      *(_DWORD *)(*(_QWORD *)a2 + 24LL) = v13 - *(_QWORD *)a2;
    v17 = (_DWORD *)v13;
    if ( v20 )
      RtlFreeUnicodeString(&UnicodeString);
    v20 = 0;
    if ( v19[5] )
    {
      LODWORD(Size) = 0;
      v8 = NtfsLookupExternalAttribute(a1, a3, 0LL, 0, 0LL, Size, (__int64)v19);
    }
    else
    {
      v8 = NtfsLookupInFileRecord(a1, a3, 0LL, 0LL, 0, 0LL, 0, (__int64)v19);
    }
  }
  if ( !v6 && (*(_QWORD *)(a3 + 8) & 0xFFFFFFFFFFFFuLL) >= 0x10 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1206672LL);
    NtfsRaiseStatusInternal(a1, -1073741566, 0, a3, 1206672LL);
  }
LABEL_30:
  if ( v19[2] )
  {
    CcUnpinData((PVOID)v19[2]);
    v19[2] = 0LL;
  }
  if ( v19[5] )
  {
    CcUnpinData((PVOID)v19[5]);
    v19[5] = 0LL;
  }
  if ( v19[9] )
    CcUnpinData((PVOID)v19[9]);
  return v7;
}
