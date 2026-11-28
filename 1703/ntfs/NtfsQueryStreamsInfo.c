/*
 * XREFs of NtfsQueryStreamsInfo @ 0x1C010E14C
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C00CC090 (NtfsCommonQueryInformation.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00BF050 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     TxfGetNextIsoStream @ 0x1C010E580 (TxfGetNextIsoStream.c)
 *     TxfInitializeStreamIsoInfo @ 0x1C01E6BD4 (TxfInitializeStreamIsoInfo.c)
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
  size_t v24; // [rsp+40h] [rbp-2E8h]
  size_t v25; // [rsp+40h] [rbp-2E8h]
  char v26; // [rsp+60h] [rbp-2C8h] BYREF
  char NextIsoStream; // [rsp+61h] [rbp-2C7h]
  char v28[2]; // [rsp+62h] [rbp-2C6h] BYREF
  int v29; // [rsp+64h] [rbp-2C4h]
  unsigned int v30; // [rsp+68h] [rbp-2C0h]
  unsigned int v31; // [rsp+6Ch] [rbp-2BCh]
  _BYTE *v32; // [rsp+70h] [rbp-2B8h] BYREF
  unsigned int v33; // [rsp+78h] [rbp-2B0h] BYREF
  int v34; // [rsp+7Ch] [rbp-2ACh]
  _BYTE *v35; // [rsp+80h] [rbp-2A8h]
  _BYTE *v36; // [rsp+88h] [rbp-2A0h] BYREF
  int v37; // [rsp+90h] [rbp-298h]
  unsigned int v38; // [rsp+94h] [rbp-294h]
  unsigned int v39; // [rsp+98h] [rbp-290h]
  __int64 v40; // [rsp+A0h] [rbp-288h] BYREF
  __int64 v41; // [rsp+A8h] [rbp-280h] BYREF
  char *v42; // [rsp+B0h] [rbp-278h]
  _DWORD *v43; // [rsp+B8h] [rbp-270h]
  __int64 v44; // [rsp+C0h] [rbp-268h]
  unsigned __int16 v45; // [rsp+C8h] [rbp-260h] BYREF
  void *Src; // [rsp+D0h] [rbp-258h]
  _UNICODE_STRING DestinationString; // [rsp+D8h] [rbp-250h] BYREF
  char *v48; // [rsp+E8h] [rbp-240h]
  __int64 v49[12]; // [rsp+F0h] [rbp-238h] BYREF
  _BYTE v50[400]; // [rsp+150h] [rbp-1D8h] BYREF

  v4 = a4;
  v43 = a4;
  v5 = a3;
  NextIsoStream = 1;
  v8 = 0;
  v26 = 0;
  v9 = v50;
  v32 = v50;
  v36 = v50;
  v35 = v50;
  v30 = 0;
  v31 = 0;
  v29 = 0;
  v42 = a3;
  memset(a3, 0, *a4);
  memset(v49, 0, 0x58uLL);
  v10 = *(_QWORD *)(a2 + 304);
  if ( v10 && (*(_DWORD *)(v10 + 4) & 1) != 0 && *(_QWORD *)(a1 + 360) != *(_QWORD *)(v10 + 24) )
  {
    v21 = TxfInitializeStreamIsoInfo(a2, v50, &v32);
    v9 = v32;
    v36 = v32;
    v35 = &v32[40 * v21];
  }
  LODWORD(v24) = 0;
  v11 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 128, 0LL, (__int64)&NtfsLarge0, 1, 0LL, v24, (__int64)v49);
  v13 = v49[0] & -(__int64)(v11 != 0);
  v44 = v13;
  while ( NextIsoStream )
  {
    NextIsoStream = TxfGetNextIsoStream(
                      a1,
                      a2,
                      v13,
                      (unsigned int)&v36,
                      (__int64)v35,
                      (__int64)&v33,
                      (__int64)&v45,
                      (__int64)&v40,
                      (__int64)&v41,
                      (__int64)&v26,
                      (__int64)v28);
    if ( !v28[0] )
    {
      RtlInitUnicodeString(
        &DestinationString,
        (PCWSTR)(*(_QWORD *)(*(_QWORD *)(a2 + 88) + 4712LL) + 160LL * ((v33 >> 4) - 1)));
      v12 = v45 + 4 + (unsigned int)DestinationString.Length;
      v34 = v12;
      if ( (unsigned int)(v29 + v12 + 24) > *v4 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0x80000005, 987445LL);
        v8 = -2147483643;
        v9 = v32;
        break;
      }
      *((_QWORD *)v5 + 1) = v40;
      *((_QWORD *)v5 + 2) = v41;
      *((_DWORD *)v5 + 1) = v12;
      *((_WORD *)v5 + 12) = 58;
      v14 = v5 + 26;
      v15 = v45;
      memmove(v14, Src, v45);
      *(_WORD *)&v14[v15] = 58;
      memmove(&v14[v15 + 2], DestinationString.Buffer, DestinationString.Length);
      v16 = v31;
      v17 = v42;
      *(_DWORD *)&v42[v30] = v31 - v30;
      v18 = v34 + 24;
      v4 = v43;
      *v43 -= v34 + 24 + v29;
      v19 = (v18 + 7) & 0xFFFFFFF8;
      v29 = v19 - v18;
      v37 = v19 - v18;
      v12 = v16;
      v30 = v16;
      v38 = v16;
      v31 = v19 + v16;
      v39 = v19 + v16;
      v5 = &v17[v19 + v16];
      v48 = v5;
    }
    if ( v26 )
    {
      v26 = 0;
    }
    else
    {
      if ( v49[5] )
      {
        LODWORD(Size) = 0;
        v20 = NtfsLookupExternalAttribute(a1, a2, 0x80u, 0LL, &NtfsLarge0, 1u, 0LL, Size, (__int64)v49);
      }
      else
      {
        LODWORD(v25) = 0;
        v20 = NtfsLookupInFileRecord(a1, a2, 0LL, 128, 0LL, (__int64)&NtfsLarge0, 1, 0LL, v25, (__int64)v49);
      }
      v13 = v49[0] & -(__int64)(v20 != 0);
      v44 = v13;
    }
  }
  NtfsCleanupAttributeContext(v12, v49);
  if ( v9 != v50 )
    ExFreePoolWithTag(v9, 0);
  return v8;
}
