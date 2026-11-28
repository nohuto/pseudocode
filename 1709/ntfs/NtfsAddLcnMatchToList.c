/*
 * XREFs of NtfsAddLcnMatchToList @ 0x1C01C3634
 * Callers:
 *     NtfsLookupLcnWorker @ 0x1C01C9650 (NtfsLookupLcnWorker.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x1C011D334 (NtfsBuildNormalizedNameWithSystemSpecialCases.c)
 */

void *__fastcall NtfsAddLcnMatchToList(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r14
  _UNICODE_STRING *PoolWithTag; // rsi
  _UNICODE_STRING *v10; // r12
  WCHAR *v11; // rdi
  __int64 v12; // rax
  int v13; // eax
  int v14; // ebx
  __int64 v15; // r14
  _WORD *v16; // r13
  unsigned int v17; // r14d
  unsigned int v18; // edi
  PWCH Buffer; // rbx
  WCHAR *v20; // rax
  size_t Length; // r8
  PVOID v22; // rbx
  void *result; // rax
  char v24; // [rsp+68h] [rbp+10h] BYREF

  v4 = *(_QWORD *)(a3 + 168);
  v24 = 0;
  PoolWithTag = (_UNICODE_STRING *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x30uLL, 0x6646744Eu);
  PoolWithTag->Buffer = (PWCH)PoolWithTag;
  v10 = PoolWithTag + 2;
  *(_QWORD *)&PoolWithTag->Length = PoolWithTag;
  *(_QWORD *)&PoolWithTag[1].Length = a4;
  LODWORD(PoolWithTag[1].Buffer) = 0;
  RtlInitUnicodeString(PoolWithTag + 2, 0LL);
  v11 = (WCHAR *)(a2 + 8);
  v12 = *(_QWORD *)v11;
  if ( *(WCHAR **)(*(_QWORD *)v11 + 8LL) != v11 )
    __fastfail(3u);
  *(_QWORD *)&PoolWithTag->Length = v12;
  PoolWithTag->Buffer = v11;
  *(_QWORD *)(v12 + 8) = PoolWithTag;
  *(_QWORD *)v11 = PoolWithTag;
  if ( (*(_DWORD *)(v4 + 4) & 0x100) != 0 )
    LODWORD(PoolWithTag[1].Buffer) |= 4u;
  if ( (*(_DWORD *)(v4 + 4) & 0x20000) != 0 )
    LODWORD(PoolWithTag[1].Buffer) |= 8u;
  if ( (*(_DWORD *)(v4 + 4) & 4) != 0 )
    LODWORD(PoolWithTag[1].Buffer) |= 1u;
  if ( (*(_DWORD *)(a3 + 496) & 2) != 0 )
    LODWORD(PoolWithTag[1].Buffer) |= 2u;
  if ( *(_DWORD *)(a3 + 240) == 128 )
  {
    LODWORD(PoolWithTag[1].Buffer) |= 0x1000000u;
  }
  else if ( *(_DWORD *)(a3 + 240) == 160 )
  {
    LODWORD(PoolWithTag[1].Buffer) |= 0x2000000u;
  }
  else
  {
    LODWORD(PoolWithTag[1].Buffer) |= 0x3000000u;
  }
  v13 = NtfsBuildNormalizedNameWithSystemSpecialCases(a1, a3, v10, &v24, 0, 0LL);
  v14 = v13;
  if ( v13 < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v13, 1208793LL);
    NtfsRaiseStatusInternal(a1, v14, 0, 0, 1208793LL);
  }
  v15 = -1LL;
  v16 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 4712LL) + 160LL * (unsigned int)((*(_DWORD *)(a3 + 240) >> 4) - 1));
  do
    ++v15;
  while ( v16[v15] );
  v17 = 2 * v15;
  v18 = v10->Length + 4 + v17 + *(unsigned __int16 *)(a3 + 248);
  if ( v24 )
  {
    if ( v18 >= 0xFFFF )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225734LL, 1208839LL);
      NtfsRaiseStatusInternal(a1, -1073741562, 0, 0, 1208839LL);
    }
    if ( v18 > PoolWithTag[2].MaximumLength )
    {
      v22 = ExAllocatePoolWithTag((POOL_TYPE)17, v18, 0x6646744Eu);
      memmove(v22, PoolWithTag[2].Buffer, v10->Length);
      ExFreePoolWithTag(PoolWithTag[2].Buffer, 0);
      PoolWithTag[2].Buffer = (PWCH)v22;
      PoolWithTag[2].MaximumLength = v18;
    }
  }
  else
  {
    Buffer = PoolWithTag[2].Buffer;
    PoolWithTag[2].Buffer = 0LL;
    if ( v18 >= 0xFFFF )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225734LL, 1208820LL);
      NtfsRaiseStatusInternal(a1, -1073741562, 0, 0, 1208820LL);
    }
    if ( v18 > PoolWithTag[2].MaximumLength )
      PoolWithTag[2].MaximumLength = v18;
    v20 = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)17, PoolWithTag[2].MaximumLength, 0x6646744Eu);
    Length = v10->Length;
    PoolWithTag[2].Buffer = v20;
    memmove(v20, Buffer, Length);
  }
  PoolWithTag[2].Buffer[(unsigned __int64)v10->Length >> 1] = 58;
  memmove((char *)PoolWithTag[2].Buffer + v10->Length + 2, *(const void **)(a3 + 256), *(unsigned __int16 *)(a3 + 248));
  v10->Length += *(_WORD *)(a3 + 248) + 2;
  PoolWithTag[2].Buffer[(unsigned __int64)v10->Length >> 1] = 58;
  result = memmove((char *)PoolWithTag[2].Buffer + v10->Length + 2, v16, v17);
  v10->Length += v17 + 2;
  return result;
}
