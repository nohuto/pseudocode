/*
 * XREFs of NtfsInitializeUpcaseInfo @ 0x1C00257B8
 * Callers:
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C0053D00 (NtfsPostVcbIsCorrupt.c)
 *     NtfsMapAttributeValue @ 0x1C00B3588 (NtfsMapAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00EFE70 (NtfsCreateAttributeWithValue.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00F9E14 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupExternalAttribute @ 0x1C013BF68 (NtfsLookupExternalAttribute.c)
 */

void __fastcall NtfsInitializeUpcaseInfo(__int64 a1, __int64 a2)
{
  char v4; // si
  char v5; // r12
  char v6; // r14
  __int64 v7; // r13
  char v8; // di
  _OWORD *v9; // rcx
  _OWORD *v10; // rax
  __int64 i; // rdi
  __int64 v12; // rcx
  unsigned int j; // edx
  _OWORD *v14; // rax
  __int64 Scb; // rdi
  __int64 v16; // rdx
  char v17; // al
  void *v18; // rcx
  int v19; // [rsp+30h] [rbp-D8h]
  size_t Size; // [rsp+38h] [rbp-D0h]
  int v21; // [rsp+40h] [rbp-C8h]
  __int16 v22; // [rsp+50h] [rbp-B8h]
  PVOID Bcb; // [rsp+58h] [rbp-B0h] BYREF
  _OWORD *v24; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v25[19]; // [rsp+70h] [rbp-98h] BYREF
  char v26; // [rsp+120h] [rbp+18h]
  unsigned int v27; // [rsp+128h] [rbp+20h] BYREF

  v4 = 0;
  LOBYTE(v22) = 0;
  v5 = 0;
  v6 = 1;
  v24 = 0LL;
  v7 = *(_QWORD *)(*(_QWORD *)(a2 + 128) + 168LL);
  memset(v25, 0, 0x58uLL);
  *(_QWORD *)(a2 + 864) = ExAllocatePoolWithTag((POOL_TYPE)17, 0x20uLL, 0x6646744Eu);
  v8 = NtfsLookupInFileRecord(a1, v7, (PCUNICODE_STRING)&NtfsUpcaseInfoName, 0LL, 0, 0LL, 0, (__int64)v25);
  v26 = v8;
  if ( v8 )
  {
    NtfsMapAttributeValue(a1, v7, (unsigned int)&v24, (unsigned int)&v27, (__int64)&Bcb, (__int64)v25);
    if ( v27 >= 0x20 )
    {
      v9 = v24;
      if ( *(_DWORD *)v24 == v27 )
      {
        v10 = *(_OWORD **)(a2 + 864);
        *v10 = *v24;
        v10[1] = v9[1];
        v4 = 1;
        LOBYTE(v22) = 1;
      }
    }
    if ( v25[2] )
    {
      if ( !Bcb )
        goto LABEL_8;
      CcUnpinData(Bcb);
    }
    else
    {
      v25[2] = (__int64)Bcb;
    }
    Bcb = 0LL;
  }
LABEL_8:
  if ( !v4 || (v12 = *(_QWORD *)(a2 + 864), *(_QWORD *)(v12 + 8) != *(_QWORD *)(a2 + 856)) )
  {
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      v27 = i;
      if ( (unsigned int)i >= *(_DWORD *)(a2 + 844) )
      {
        memset(*(void **)(a2 + 864), 0, 0x20uLL);
        **(_DWORD **)(a2 + 864) = 32;
        *(_QWORD *)(*(_QWORD *)(a2 + 864) + 8LL) = *(_QWORD *)(a2 + 856);
        *(_DWORD *)(*(_QWORD *)(a2 + 864) + 16LL) = OSVersionInfo.dwMajorVersion;
        *(_DWORD *)(*(_QWORD *)(a2 + 864) + 20LL) = OSVersionInfo.dwMinorVersion;
        *(_DWORD *)(*(_QWORD *)(a2 + 864) + 24LL) = OSVersionInfo.dwBuildNumber;
        *(_WORD *)(*(_QWORD *)(a2 + 864) + 28LL) = word_1C0083E34;
        v12 = *(_QWORD *)(a2 + 864);
        *(_WORD *)(v12 + 30) = word_1C0083E36;
        goto LABEL_14;
      }
      if ( *(_WORD *)(*(_QWORD *)(a2 + 848) + 2 * i) != RtlUpcaseUnicodeChar(i) )
        break;
    }
    v6 = 0;
    HIBYTE(v22) = 0;
    for ( j = 0; ; ++j )
    {
      v27 = j;
      v12 = 32LL * j;
      if ( !*(_DWORD *)((char *)&NtfsKnownUpcaseInfoArray + v12) )
        break;
      if ( *(_QWORD *)(a2 + 856) == *(_QWORD *)((char *)&NtfsKnownUpcaseInfoArray + v12 + 8) )
      {
        v14 = *(_OWORD **)(a2 + 864);
        *v14 = *(_OWORD *)((char *)&NtfsKnownUpcaseInfoArray + v12);
        v14[1] = *(_OWORD *)((char *)&NtfsKnownUpcaseInfoArray + v12 + 16);
        v6 = 1;
        HIBYTE(v22) = 1;
        break;
      }
    }
LABEL_14:
    v5 = v6;
    v8 = v26;
  }
  if ( !v6 )
    NtfsPostVcbIsCorrupt(a1, -1073741774, v7 + 8, 0, 0x163001230E4LL);
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 )
  {
    if ( v8 )
    {
      if ( v4 && !v5 )
        goto LABEL_41;
      if ( *(_BYTE *)(v25[0] + 8) )
      {
        Scb = NtfsCreateScb(a1, v7, 128, (unsigned int)&NtfsUpcaseInfoName, 0, 0LL, 0LL);
        do
        {
          NtfsDeleteAttributeRecord(a1, v7, 7LL, v25);
          v16 = *(_QWORD *)(Scb + 168);
          if ( v25[5] )
          {
            LODWORD(Size) = 0;
            v17 = NtfsLookupExternalAttribute(a1, v16, 0LL, 0, 0LL, Size, (__int64)v25);
          }
          else
          {
            v17 = NtfsLookupInFileRecord(a1, v16, (PCUNICODE_STRING)(Scb + 248), 0LL, 0, 0LL, 0, (__int64)v25);
          }
        }
        while ( v17 );
      }
      else
      {
        NtfsDeleteAttributeRecord(a1, v7, 7LL, v25);
      }
      v4 = 0;
      LOBYTE(v22) = 0;
    }
    if ( v5 )
    {
      NtfsCleanupAttributeContext(v12, v25);
      memset(v25, 0, 0x58uLL);
      LOBYTE(v21) = 1;
      LOWORD(v19) = 0;
      NtfsCreateAttributeWithValue(
        a1,
        v7,
        128LL,
        &NtfsUpcaseInfoName,
        *(_QWORD *)(a2 + 864),
        32,
        v19,
        0LL,
        v21,
        v25,
        v22,
        Bcb);
      v4 = 1;
    }
  }
LABEL_41:
  NtfsCleanupAttributeContext(v12, v25);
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
