/*
 * XREFs of NtfsInitializeUpcaseInfo @ 0x1C002632C
 * Callers:
 *     NtfsMountVolume @ 0x1C01231D4 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C0050090 (NtfsPostVcbIsCorrupt.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00A01DC (NtfsDeleteAttributeRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00A1980 (NtfsLookupExternalAttribute.c)
 *     NtfsMapAttributeValue @ 0x1C00ACF8C (NtfsMapAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E09B8 (NtfsCreateAttributeWithValue.c)
 */

void __fastcall NtfsInitializeUpcaseInfo(int a1, __int64 a2)
{
  char v4; // si
  char v5; // r12
  char v6; // r14
  __int64 v7; // r13
  char v8; // di
  _OWORD *v9; // rcx
  _OWORD *v10; // rax
  __int64 v11; // rcx
  unsigned int i; // edi
  unsigned int j; // edx
  _OWORD *v14; // rax
  __int64 Scb; // rdi
  int v16; // esi
  __int64 v17; // rdx
  char v18; // al
  void *v19; // rcx
  SIZE_T v20; // [rsp+28h] [rbp-E0h]
  size_t Size; // [rsp+38h] [rbp-D0h]
  size_t v22; // [rsp+40h] [rbp-C8h]
  size_t v23; // [rsp+40h] [rbp-C8h]
  PVOID Bcb; // [rsp+58h] [rbp-B0h] BYREF
  _OWORD *v25; // [rsp+60h] [rbp-A8h]
  __int64 v26[19]; // [rsp+70h] [rbp-98h] BYREF
  char v27; // [rsp+120h] [rbp+18h]
  unsigned int v28; // [rsp+128h] [rbp+20h]

  v4 = 0;
  v5 = 0;
  v6 = 1;
  v25 = 0LL;
  v7 = *(_QWORD *)(*(_QWORD *)(a2 + 128) + 168LL);
  memset(v26, 0, 0x58uLL);
  *(_QWORD *)(a2 + 816) = ExAllocatePoolWithTag((POOL_TYPE)17, 0x20uLL, 0x6646744Eu);
  LODWORD(v22) = 0;
  v8 = NtfsLookupInFileRecord(a1, v7, (int)&NtfsUpcaseInfoName, 0LL, 0, 0LL, v22, (__int64)v26);
  v27 = v8;
  if ( v8 )
  {
    NtfsMapAttributeValue(a1, (__int64)&Bcb, (__int64)v26);
    if ( v28 >= 0x20 )
    {
      v9 = v25;
      if ( *(_DWORD *)v25 == v28 )
      {
        v10 = *(_OWORD **)(a2 + 816);
        *v10 = *v25;
        v10[1] = v9[1];
        v4 = 1;
      }
    }
    if ( v26[2] )
    {
      if ( !Bcb )
        goto LABEL_8;
      CcUnpinData(Bcb);
    }
    else
    {
      v26[2] = (__int64)Bcb;
    }
    Bcb = 0LL;
  }
LABEL_8:
  if ( !v4 || (v11 = *(_QWORD *)(a2 + 816), *(_QWORD *)(v11 + 8) != *(_QWORD *)(a2 + 808)) )
  {
    for ( i = 0; ; ++i )
    {
      if ( i >= *(_DWORD *)(a2 + 796) )
      {
        memset(*(void **)(a2 + 816), 0, 0x20uLL);
        **(_DWORD **)(a2 + 816) = 32;
        *(_QWORD *)(*(_QWORD *)(a2 + 816) + 8LL) = *(_QWORD *)(a2 + 808);
        *(_DWORD *)(*(_QWORD *)(a2 + 816) + 16LL) = OSVersionInfo.dwMajorVersion;
        *(_DWORD *)(*(_QWORD *)(a2 + 816) + 20LL) = OSVersionInfo.dwMinorVersion;
        *(_DWORD *)(*(_QWORD *)(a2 + 816) + 24LL) = OSVersionInfo.dwBuildNumber;
        *(_WORD *)(*(_QWORD *)(a2 + 816) + 28LL) = word_1C0078A74;
        v11 = *(_QWORD *)(a2 + 816);
        *(_WORD *)(v11 + 30) = word_1C0078A76;
        goto LABEL_29;
      }
      if ( *(_WORD *)(*(_QWORD *)(a2 + 800) + 2LL * i) != RtlUpcaseUnicodeChar(i) )
        break;
    }
    v6 = 0;
    for ( j = 0; ; ++j )
    {
      v11 = 32LL * j;
      if ( !*(_DWORD *)((char *)&NtfsKnownUpcaseInfoArray + v11) )
        break;
      if ( *(_QWORD *)(a2 + 808) == *(_QWORD *)((char *)&NtfsKnownUpcaseInfoArray + v11 + 8) )
      {
        v14 = *(_OWORD **)(a2 + 816);
        *v14 = *(_OWORD *)((char *)&NtfsKnownUpcaseInfoArray + v11);
        v14[1] = *(_OWORD *)((char *)&NtfsKnownUpcaseInfoArray + v11 + 16);
        v6 = 1;
        break;
      }
    }
LABEL_29:
    *(_DWORD *)(*(_QWORD *)(a2 + 816) + 16LL) = 0;
    *(_DWORD *)(*(_QWORD *)(a2 + 816) + 20LL) = 0;
    *(_DWORD *)(*(_QWORD *)(a2 + 816) + 24LL) = 0;
    *(_WORD *)(*(_QWORD *)(a2 + 816) + 28LL) = 0;
    *(_WORD *)(*(_QWORD *)(a2 + 816) + 30LL) = 0;
    v5 = v6;
    v8 = v27;
  }
  if ( !v6 )
    NtfsPostVcbIsCorrupt(a1, -1073741774, v7 + 8, 0, 0x163001230A5LL);
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 )
  {
    if ( v8 )
    {
      if ( v4 && !v5 )
        goto LABEL_40;
      if ( *(_BYTE *)(v26[0] + 8) )
      {
        Scb = NtfsCreateScb(a1, v7, 128, (unsigned int)&NtfsUpcaseInfoName, 0, 0LL, 0LL);
        v16 = Scb + 248;
        do
        {
          NtfsDeleteAttributeRecord(a1, v7);
          v17 = *(_QWORD *)(Scb + 168);
          if ( v26[5] )
          {
            LODWORD(Size) = 0;
            v18 = NtfsLookupExternalAttribute(a1, v17, *(_DWORD *)(Scb + 240), v16, 0LL, 0, 0LL, Size, (__int64)v26);
          }
          else
          {
            LODWORD(v23) = 0;
            v18 = NtfsLookupInFileRecord(a1, v17, v16, 0LL, 0, 0LL, v23, (__int64)v26);
          }
        }
        while ( v18 );
      }
      else
      {
        NtfsDeleteAttributeRecord(a1, v7);
      }
      v4 = 0;
    }
    if ( v5 )
    {
      NtfsCleanupAttributeContext(v11, v26);
      memset(v26, 0, 0x58uLL);
      LOBYTE(v23) = 1;
      LODWORD(v20) = 32;
      NtfsCreateAttributeWithValue(a1, v7, 128, &NtfsUpcaseInfoName, *(void **)(a2 + 816), v20, 0, 0LL, v23, v26);
      v4 = 1;
    }
  }
LABEL_40:
  NtfsCleanupAttributeContext(v11, v26);
  v19 = *(void **)(a2 + 816);
  if ( v19 )
  {
    if ( !v4 )
    {
      ExFreePoolWithTag(v19, 0);
      *(_QWORD *)(a2 + 816) = 0LL;
    }
  }
}
