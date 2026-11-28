/*
 * XREFs of NtfsInitializeUpcaseInfo @ 0x1C0024C10
 * Callers:
 *     NtfsMountVolume @ 0x1C0124090 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C0050638 (NtfsPostVcbIsCorrupt.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00BF050 (NtfsLookupExternalAttribute.c)
 *     NtfsCreateScb @ 0x1C00C4F10 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsMapAttributeValue @ 0x1C00D52CC (NtfsMapAttributeValue.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00D9CBC (NtfsCreateAttributeWithValue.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00DF92C (NtfsDeleteAttributeRecord.c)
 */

void __fastcall NtfsInitializeUpcaseInfo(int a1, __int64 a2)
{
  char v4; // si
  char v5; // r12
  char v6; // r14
  __int64 v7; // r13
  char v8; // di
  __int64 i; // rdi
  __int64 v10; // rcx
  _OWORD *v11; // rcx
  _OWORD *v12; // rax
  unsigned int j; // edx
  _OWORD *v14; // rax
  __int64 Scb; // rdi
  __int64 v16; // rdx
  char v17; // al
  void *v18; // rcx
  BOOLEAN IgnoreCase[8]; // [rsp+28h] [rbp-E0h]
  size_t Size; // [rsp+38h] [rbp-D0h]
  __int64 v21; // [rsp+40h] [rbp-C8h]
  PVOID Bcb; // [rsp+58h] [rbp-B0h] BYREF
  _OWORD *v23; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v24[19]; // [rsp+70h] [rbp-98h] BYREF
  char v25; // [rsp+120h] [rbp+18h]
  unsigned int v26; // [rsp+128h] [rbp+20h] BYREF

  v4 = 0;
  v5 = 0;
  v6 = 1;
  v23 = 0LL;
  v7 = *(_QWORD *)(*(_QWORD *)(a2 + 128) + 168LL);
  memset(v24, 0, 0x58uLL);
  *(_QWORD *)(a2 + 864) = ExAllocatePoolWithTag((POOL_TYPE)17, 0x20uLL, 0x6646744Eu);
  v8 = NtfsLookupInFileRecord(a1, v7, &NtfsUpcaseInfoName, 0LL, 0, 0LL, 0, (__int64)v24);
  v25 = v8;
  if ( v8 )
  {
    NtfsMapAttributeValue(a1, v7, (unsigned int)&v23, (unsigned int)&v26, (__int64)&Bcb, (__int64)v24);
    if ( v26 >= 0x20 )
    {
      v11 = v23;
      if ( *(_DWORD *)v23 == v26 )
      {
        v12 = *(_OWORD **)(a2 + 864);
        *v12 = *v23;
        v12[1] = v11[1];
        v4 = 1;
      }
    }
    if ( v24[2] )
    {
      if ( !Bcb )
        goto LABEL_15;
      CcUnpinData(Bcb);
    }
    else
    {
      v24[2] = (__int64)Bcb;
    }
    Bcb = 0LL;
  }
LABEL_15:
  if ( !v4 || (v10 = *(_QWORD *)(a2 + 864), *(_QWORD *)(v10 + 8) != *(_QWORD *)(a2 + 856)) )
  {
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      v26 = i;
      if ( (unsigned int)i >= *(_DWORD *)(a2 + 844) )
      {
        memset(*(void **)(a2 + 864), 0, 0x20uLL);
        **(_DWORD **)(a2 + 864) = 32;
        *(_QWORD *)(*(_QWORD *)(a2 + 864) + 8LL) = *(_QWORD *)(a2 + 856);
        *(_DWORD *)(*(_QWORD *)(a2 + 864) + 16LL) = OSVersionInfo.dwMajorVersion;
        *(_DWORD *)(*(_QWORD *)(a2 + 864) + 20LL) = OSVersionInfo.dwMinorVersion;
        *(_DWORD *)(*(_QWORD *)(a2 + 864) + 24LL) = OSVersionInfo.dwBuildNumber;
        *(_WORD *)(*(_QWORD *)(a2 + 864) + 28LL) = word_1C007EDD4;
        v10 = *(_QWORD *)(a2 + 864);
        *(_WORD *)(v10 + 30) = word_1C007EDD6;
        goto LABEL_8;
      }
      if ( *(_WORD *)(*(_QWORD *)(a2 + 848) + 2 * i) != RtlUpcaseUnicodeChar(i) )
        break;
    }
    v6 = 0;
    for ( j = 0; ; ++j )
    {
      v26 = j;
      v10 = 32LL * j;
      if ( !*(_DWORD *)((char *)&NtfsKnownUpcaseInfoArray + v10) )
        break;
      if ( *(_QWORD *)(a2 + 856) == *(_QWORD *)((char *)&NtfsKnownUpcaseInfoArray + v10 + 8) )
      {
        v14 = *(_OWORD **)(a2 + 864);
        *v14 = *(_OWORD *)((char *)&NtfsKnownUpcaseInfoArray + v10);
        v14[1] = *(_OWORD *)((char *)&NtfsKnownUpcaseInfoArray + v10 + 16);
        v6 = 1;
        break;
      }
    }
LABEL_8:
    v5 = v6;
    v8 = v25;
  }
  if ( !v6 )
    NtfsPostVcbIsCorrupt(a1, -1073741774, v7 + 8, 0, 0x1630012307FLL);
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 )
  {
    if ( v8 )
    {
      if ( v4 && !v5 )
        goto LABEL_41;
      if ( *(_BYTE *)(v24[0] + 8) )
      {
        Scb = NtfsCreateScb(a1, v7, 128, (unsigned int)&NtfsUpcaseInfoName, 0, 0LL, 0LL);
        do
        {
          NtfsDeleteAttributeRecord(a1, v7);
          v16 = *(_QWORD *)(Scb + 168);
          if ( v24[5] )
          {
            LODWORD(Size) = 0;
            v17 = NtfsLookupExternalAttribute(a1, v16, 0LL, 0, 0LL, Size, (__int64)v24);
          }
          else
          {
            LODWORD(v21) = 0;
            v17 = NtfsLookupInFileRecord(a1, v16, (PCUNICODE_STRING)(Scb + 248), 0LL, 0, 0LL, v21, (__int64)v24);
          }
        }
        while ( v17 );
      }
      else
      {
        NtfsDeleteAttributeRecord(a1, v7);
      }
      v4 = 0;
    }
    if ( v5 )
    {
      NtfsCleanupAttributeContext(v10, v24);
      memset(v24, 0, 0x58uLL);
      LOBYTE(v21) = 1;
      *(_DWORD *)IgnoreCase = 32;
      NtfsCreateAttributeWithValue(
        a1,
        v7,
        128,
        &NtfsUpcaseInfoName,
        *(_QWORD *)(a2 + 864),
        *(size_t *)IgnoreCase,
        0,
        0LL,
        v21,
        v24);
      v4 = 1;
    }
  }
LABEL_41:
  NtfsCleanupAttributeContext(v10, v24);
  v18 = *(void **)(a2 + 864);
  if ( v18 )
  {
    if ( !v4 )
    {
      ExFreePoolWithTag(v18, 0);
      *(_QWORD *)(a2 + 864) = 0LL;
    }
  }
}
