/*
 * XREFs of NtfsQueryStreamsInfo @ 0x1C010AA14
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C00C8970 (NtfsCommonQueryInformation.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsLookupExternalAttribute @ 0x1C00A1980 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     TxfGetNextIsoStream @ 0x1C010AE4C (TxfGetNextIsoStream.c)
 *     TxfInitializeStreamIsoInfo @ 0x1C01CD0B0 (TxfInitializeStreamIsoInfo.c)
 */

__int64 __fastcall NtfsQueryStreamsInfo(__int64 a1, __int64 a2, char *a3, unsigned int *a4)
{
  char *v4; // rbx
  char NextIsoStream; // di
  unsigned int v8; // esi
  _BYTE *v9; // r14
  __int64 v10; // rcx
  char v11; // al
  __int64 v12; // rcx
  __int64 v13; // r15
  char *v14; // rdi
  __int64 v15; // rbx
  char *v16; // rdi
  int v17; // r8d
  char *v18; // r9
  char v19; // al
  int v20; // eax
  size_t Size; // [rsp+38h] [rbp-2F0h]
  size_t v23; // [rsp+40h] [rbp-2E8h]
  size_t v24; // [rsp+40h] [rbp-2E8h]
  char v25; // [rsp+60h] [rbp-2C8h] BYREF
  char v26; // [rsp+61h] [rbp-2C7h] BYREF
  char v27; // [rsp+62h] [rbp-2C6h]
  int v28; // [rsp+64h] [rbp-2C4h]
  int v29; // [rsp+68h] [rbp-2C0h]
  int v30; // [rsp+6Ch] [rbp-2BCh]
  _BYTE *v31; // [rsp+70h] [rbp-2B8h] BYREF
  unsigned int v32; // [rsp+78h] [rbp-2B0h] BYREF
  int v33; // [rsp+7Ch] [rbp-2ACh]
  _BYTE *v34; // [rsp+80h] [rbp-2A8h]
  _BYTE *v35; // [rsp+88h] [rbp-2A0h] BYREF
  _DWORD *v36; // [rsp+90h] [rbp-298h]
  int v37; // [rsp+98h] [rbp-290h]
  int v38; // [rsp+9Ch] [rbp-28Ch]
  int v39; // [rsp+A0h] [rbp-288h]
  __int64 v40; // [rsp+A8h] [rbp-280h] BYREF
  __int64 v41; // [rsp+B0h] [rbp-278h] BYREF
  char *v42; // [rsp+B8h] [rbp-270h]
  __int64 v43; // [rsp+C0h] [rbp-268h]
  unsigned __int16 v44; // [rsp+C8h] [rbp-260h] BYREF
  void *Src; // [rsp+D0h] [rbp-258h]
  _UNICODE_STRING DestinationString; // [rsp+D8h] [rbp-250h] BYREF
  char *v47; // [rsp+E8h] [rbp-240h]
  __int64 v48[12]; // [rsp+F0h] [rbp-238h] BYREF
  _BYTE v49[400]; // [rsp+150h] [rbp-1D8h] BYREF

  v36 = a4;
  v4 = a3;
  NextIsoStream = 1;
  v8 = 0;
  v25 = 0;
  v9 = v49;
  v31 = v49;
  v35 = v49;
  v34 = v49;
  v29 = 0;
  v30 = 0;
  v28 = 0;
  v42 = a3;
  memset(a3, 0, *a4);
  memset(v48, 0, 0x58uLL);
  v10 = *(_QWORD *)(a2 + 296);
  if ( v10 && (*(_DWORD *)(v10 + 4) & 1) != 0 && *(_QWORD *)(a1 + 360) != *(_QWORD *)(v10 + 24) )
  {
    v20 = TxfInitializeStreamIsoInfo(a2, v49, &v31);
    v9 = v31;
    v35 = v31;
    v34 = &v31[40 * v20];
  }
  LODWORD(v23) = 0;
  v11 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x80u, 0LL, &NtfsLarge0, 1, 0LL, v23, (__int64)v48);
  v13 = v48[0] & -(__int64)(v11 != 0);
  v43 = v13;
  while ( NextIsoStream )
  {
    NextIsoStream = TxfGetNextIsoStream(
                      a1,
                      a2,
                      v13,
                      (unsigned int)&v35,
                      (__int64)v34,
                      (__int64)&v32,
                      (__int64)&v44,
                      (__int64)&v40,
                      (__int64)&v41,
                      (__int64)&v25,
                      (__int64)&v26);
    v27 = NextIsoStream;
    if ( !v26 )
    {
      RtlInitUnicodeString(
        &DestinationString,
        (PCWSTR)(*(_QWORD *)(*(_QWORD *)(a2 + 88) + 4664LL) + 160LL * ((v32 >> 4) - 1)));
      v12 = v44 + 4 + (unsigned int)DestinationString.Length;
      v33 = v12;
      if ( (unsigned int)(v28 + v12 + 24) > *v36 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0x80000005, 987158LL);
        v8 = -2147483643;
        v9 = v31;
        break;
      }
      *((_QWORD *)v4 + 1) = v40;
      *((_QWORD *)v4 + 2) = v41;
      *((_DWORD *)v4 + 1) = v12;
      *((_WORD *)v4 + 12) = 58;
      v14 = v4 + 26;
      v15 = v44;
      memmove(v14, Src, v44);
      v16 = &v14[v15];
      *(_WORD *)v16 = 58;
      memmove(v16 + 2, DestinationString.Buffer, DestinationString.Length);
      v17 = v30;
      v18 = v42;
      *(_DWORD *)&v42[v29] = v30 - v29;
      v12 = (unsigned int)(v33 + 24);
      *v36 -= v12 + v28;
      v28 = ((v12 + 7) & 0xFFFFFFF8) - v12;
      v37 = v28;
      v29 = v17;
      v38 = v17;
      v30 = ((v12 + 7) & 0xFFFFFFF8) + v17;
      v39 = v30;
      v4 = &v18[v30];
      v47 = v4;
      NextIsoStream = v27;
    }
    if ( v25 )
    {
      v25 = 0;
    }
    else
    {
      if ( v48[5] )
      {
        LODWORD(Size) = 0;
        v19 = NtfsLookupExternalAttribute(a1, a2, 0x80u, 0LL, &NtfsLarge0, 1, 0LL, Size, (__int64)v48);
      }
      else
      {
        LODWORD(v24) = 0;
        v19 = NtfsLookupInFileRecord(a1, a2, 0LL, 0x80u, 0LL, &NtfsLarge0, 1, 0LL, v24, (__int64)v48);
      }
      v13 = v48[0] & -(__int64)(v19 != 0);
      v43 = v13;
    }
  }
  NtfsCleanupAttributeContext(v12, v48);
  if ( v9 != v49 )
    ExFreePoolWithTag(v9, 0);
  return v8;
}
