/*
 * XREFs of NtfsInitializeUpcaseInfo @ 0x1C002153C
 * Callers:
 *     NtfsMountVolume @ 0x1C010A734 (NtfsMountVolume.c)
 * Callees:
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C004CA58 (NtfsPostVcbIsCorrupt.c)
 *     NtfsMapAttributeValue @ 0x1C0096764 (NtfsMapAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00B38AC (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00B3CF0 (NtfsCreateAttributeWithValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00E2620 (NtfsCreateScb.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EEEC0 (NtfsLookupExternalAttribute.c)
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
  size_t v19; // [rsp+28h] [rbp-E0h]
  size_t Size; // [rsp+38h] [rbp-D0h]
  char v21[8]; // [rsp+40h] [rbp-C8h]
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
  *(_QWORD *)(a2 + 808) = ExAllocatePoolWithTag((POOL_TYPE)17, 0x20uLL, 0x6646744Eu);
  v8 = NtfsLookupInFileRecord(a1, v7, (PCUNICODE_STRING)&NtfsUpcaseInfoName, 0LL, 0, 0LL, 0, (__int64)v24);
  v25 = v8;
  if ( v8 )
  {
    NtfsMapAttributeValue(a1, v7, (unsigned int)&v23, (unsigned int)&v26, (__int64)&Bcb, (__int64)v24);
    if ( v26 >= 0x20 )
    {
      v11 = v23;
      if ( *(_DWORD *)v23 == v26 )
      {
        v12 = *(_OWORD **)(a2 + 808);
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
  if ( !v4 || (v10 = *(_QWORD *)(a2 + 808), *(_QWORD *)(v10 + 8) != *(_QWORD *)(a2 + 800)) )
  {
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      v26 = i;
      if ( (unsigned int)i >= *(_DWORD *)(a2 + 788) )
      {
        memset(*(void **)(a2 + 808), 0, 0x20uLL);
        **(_DWORD **)(a2 + 808) = 32;
        *(_QWORD *)(*(_QWORD *)(a2 + 808) + 8LL) = *(_QWORD *)(a2 + 800);
        *(_DWORD *)(*(_QWORD *)(a2 + 808) + 16LL) = OSVersionInfo.dwMajorVersion;
        *(_DWORD *)(*(_QWORD *)(a2 + 808) + 20LL) = OSVersionInfo.dwMinorVersion;
        *(_DWORD *)(*(_QWORD *)(a2 + 808) + 24LL) = OSVersionInfo.dwBuildNumber;
        *(_WORD *)(*(_QWORD *)(a2 + 808) + 28LL) = word_1C0073B54;
        v10 = *(_QWORD *)(a2 + 808);
        *(_WORD *)(v10 + 30) = word_1C0073B56;
        goto LABEL_8;
      }
      if ( *(_WORD *)(*(_QWORD *)(a2 + 792) + 2 * i) != RtlUpcaseUnicodeChar(i) )
        break;
    }
    v6 = 0;
    for ( j = 0; ; ++j )
    {
      v26 = j;
      v10 = 32LL * j;
      if ( !*(_DWORD *)((char *)&NtfsKnownUpcaseInfoArray + v10) )
        break;
      if ( *(_QWORD *)(a2 + 800) == *(_QWORD *)((char *)&NtfsKnownUpcaseInfoArray + v10 + 8) )
      {
        v14 = *(_OWORD **)(a2 + 808);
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
    NtfsPostVcbIsCorrupt(a1, -1073741774, v7 + 8, 0, 0x16300122EA0LL);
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
            v17 = NtfsLookupExternalAttribute(a1, v16, *(_DWORD *)(Scb + 240), 0LL, 0, 0LL, Size, (__int64)v24);
          }
          else
          {
            *(_DWORD *)v21 = 0;
            v17 = NtfsLookupInFileRecord(
                    a1,
                    v16,
                    (PCUNICODE_STRING)(Scb + 248),
                    0LL,
                    0,
                    0LL,
                    *(size_t *)v21,
                    (__int64)v24);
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
      LODWORD(v19) = 32;
      NtfsCreateAttributeWithValue(a1, v7, 128, (int)&NtfsUpcaseInfoName, *(_QWORD *)(a2 + 808), v19, 0, 0LL, 1, v24);
      v4 = 1;
    }
  }
LABEL_41:
  NtfsCleanupAttributeContext(v10, v24);
  v18 = *(void **)(a2 + 808);
  if ( v18 )
  {
    if ( !v4 )
    {
      ExFreePoolWithTag(v18, 0);
      *(_QWORD *)(a2 + 808) = 0LL;
    }
  }
}
