/*
 * XREFs of NtfsQueryStreamsInfo @ 0x1C013B9DC
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C00D34D0 (NtfsCommonQueryInformation.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     TxfGetNextIsoStream @ 0x1C013BE10 (TxfGetNextIsoStream.c)
 *     NtfsLookupExternalAttribute @ 0x1C013BF68 (NtfsLookupExternalAttribute.c)
 *     TxfInitializeStreamIsoInfo @ 0x1C01F7C68 (TxfInitializeStreamIsoInfo.c)
 */

__int64 __fastcall NtfsQueryStreamsInfo(__int64 a1, __int64 a2, char *a3, unsigned int *a4)
{
  _DWORD *v4; // rdi
  char *v5; // rbx
  unsigned int v8; // esi
  _BYTE *v9; // r14
  __int64 v10; // rcx
  char v11; // al
  __int64 v12; // rcx
  __int64 v13; // r15
  char *v14; // rdi
  __int64 v15; // rbx
  unsigned int v16; // r8d
  char *v17; // r9
  int v18; // ecx
  unsigned int v19; // eax
  char v20; // al
  int v21; // eax
  size_t Size; // [rsp+38h] [rbp-2F0h]
  char v24; // [rsp+60h] [rbp-2C8h] BYREF
  char NextIsoStream; // [rsp+61h] [rbp-2C7h]
  char v26[2]; // [rsp+62h] [rbp-2C6h] BYREF
  int v27; // [rsp+64h] [rbp-2C4h]
  unsigned int v28; // [rsp+68h] [rbp-2C0h]
  unsigned int v29; // [rsp+6Ch] [rbp-2BCh]
  _BYTE *v30; // [rsp+70h] [rbp-2B8h] BYREF
  unsigned int v31; // [rsp+78h] [rbp-2B0h] BYREF
  int v32; // [rsp+7Ch] [rbp-2ACh]
  _BYTE *v33; // [rsp+80h] [rbp-2A8h]
  _BYTE *v34; // [rsp+88h] [rbp-2A0h] BYREF
  int v35; // [rsp+90h] [rbp-298h]
  unsigned int v36; // [rsp+94h] [rbp-294h]
  unsigned int v37; // [rsp+98h] [rbp-290h]
  __int64 v38; // [rsp+A0h] [rbp-288h] BYREF
  __int64 v39; // [rsp+A8h] [rbp-280h] BYREF
  char *v40; // [rsp+B0h] [rbp-278h]
  _DWORD *v41; // [rsp+B8h] [rbp-270h]
  __int64 v42; // [rsp+C0h] [rbp-268h]
  unsigned __int16 v43; // [rsp+C8h] [rbp-260h] BYREF
  void *Src; // [rsp+D0h] [rbp-258h]
  _UNICODE_STRING DestinationString; // [rsp+D8h] [rbp-250h] BYREF
  char *v46; // [rsp+E8h] [rbp-240h]
  __int64 v47[12]; // [rsp+F0h] [rbp-238h] BYREF
  _BYTE v48[400]; // [rsp+150h] [rbp-1D8h] BYREF

  v4 = a4;
  v41 = a4;
  v5 = a3;
  NextIsoStream = 1;
  v8 = 0;
  v24 = 0;
  v9 = v48;
  v30 = v48;
  v34 = v48;
  v33 = v48;
  v28 = 0;
  v29 = 0;
  v27 = 0;
  v40 = a3;
  memset(a3, 0, *a4);
  memset(v47, 0, 0x58uLL);
  v10 = *(_QWORD *)(a2 + 304);
  if ( v10 && (*(_DWORD *)(v10 + 4) & 1) != 0 && *(_QWORD *)(a1 + 360) != *(_QWORD *)(v10 + 24) )
  {
    v21 = TxfInitializeStreamIsoInfo(a2, v48, &v30);
    v9 = v30;
    v34 = v30;
    v33 = &v30[40 * v21];
  }
  v11 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 128, 0LL, (__int64)&NtfsLarge0, 1, 0LL, 0, (__int64)v47);
  v13 = v47[0] & -(__int64)(v11 != 0);
  v42 = v13;
  while ( NextIsoStream )
  {
    NextIsoStream = TxfGetNextIsoStream(
                      a1,
                      a2,
                      v13,
                      (unsigned int)&v34,
                      (__int64)v33,
                      (__int64)&v31,
                      (__int64)&v43,
                      (__int64)&v38,
                      (__int64)&v39,
                      (__int64)&v24,
                      (__int64)v26);
    if ( !v26[0] )
    {
      RtlInitUnicodeString(
        &DestinationString,
        (PCWSTR)(*(_QWORD *)(*(_QWORD *)(a2 + 88) + 4712LL) + 160LL * ((v31 >> 4) - 1)));
      v12 = v43 + 4 + (unsigned int)DestinationString.Length;
      v32 = v12;
      if ( (unsigned int)(v27 + v12 + 24) > *v4 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 987451LL);
        v8 = -2147483643;
        v9 = v30;
        break;
      }
      *((_QWORD *)v5 + 1) = v38;
      *((_QWORD *)v5 + 2) = v39;
      *((_DWORD *)v5 + 1) = v12;
      *((_WORD *)v5 + 12) = 58;
      v14 = v5 + 26;
      v15 = v43;
      memmove(v14, Src, v43);
      *(_WORD *)&v14[v15] = 58;
      memmove(&v14[v15 + 2], DestinationString.Buffer, DestinationString.Length);
      v16 = v29;
      v17 = v40;
      *(_DWORD *)&v40[v28] = v29 - v28;
      v18 = v32 + 24;
      v4 = v41;
      *v41 -= v32 + 24 + v27;
      v19 = (v18 + 7) & 0xFFFFFFF8;
      v27 = v19 - v18;
      v35 = v19 - v18;
      v12 = v16;
      v28 = v16;
      v36 = v16;
      v29 = v19 + v16;
      v37 = v19 + v16;
      v5 = &v17[v19 + v16];
      v46 = v5;
    }
    if ( v24 )
    {
      v24 = 0;
    }
    else
    {
      if ( v47[5] )
      {
        LODWORD(Size) = 0;
        v20 = NtfsLookupExternalAttribute(a1, a2, (__int64)&NtfsLarge0, 1u, 0LL, Size, (__int64)v47);
      }
      else
      {
        v20 = NtfsLookupInFileRecord(a1, a2, 0LL, 128, 0LL, (__int64)&NtfsLarge0, 1, 0LL, 0, (__int64)v47);
      }
      v13 = v47[0] & -(__int64)(v20 != 0);
      v42 = v13;
    }
  }
  NtfsCleanupAttributeContext(v12, v47);
  if ( v9 != v48 )
    ExFreePoolWithTag(v9, 0);
  return v8;
}
