/*
 * XREFs of IppGetAncillaryDataLength @ 0x1C000BCE0
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C000AF20 (IpNlpSetSessionInfo.c)
 *     IppInternalQueryAncillaryData @ 0x1C0072D58 (IppInternalQueryAncillaryData.c)
 *     Ipv4pHandleEchoRequest @ 0x1C00BB1C0 (Ipv4pHandleEchoRequest.c)
 * Callees:
 *     AleCalculateRedirectRecordsBufferSize @ 0x1C01421D4 (AleCalculateRedirectRecordsBufferSize.c)
 */

__int64 __fastcall IppGetAncillaryDataLength(__int64 a1, _BYTE *a2, __int64 a3, unsigned int *a4)
{
  __int64 v4; // rax
  unsigned int v6; // edi
  unsigned int v9; // ecx
  unsigned __int8 v10; // r10
  int v11; // edx
  char v12; // r9
  char v13; // r8
  unsigned int v14; // eax
  unsigned int v15; // ebx
  unsigned int v16; // ecx
  unsigned int v17; // eax
  unsigned int v18; // ecx
  unsigned int v19; // r15d
  unsigned int v20; // esi
  unsigned int v21; // r15d
  unsigned int v23; // eax
  unsigned int v24; // edx
  unsigned int v25; // eax
  bool v26; // cf
  NTSTATUS v27; // eax
  unsigned int v28; // eax
  unsigned int v29; // ecx
  UINT64 context; // [rsp+70h] [rbp+8h] BYREF
  unsigned __int64 v31; // [rsp+78h] [rbp+10h] BYREF

  v4 = *(_QWORD *)(a1 + 16);
  v6 = 0;
  v9 = 0;
  v10 = a2[45];
  v11 = *(unsigned __int16 *)(v4 + 6);
  if ( (v10 & 4) != 0 )
  {
    if ( !a3 )
    {
      *a4 = -1;
      return 0LL;
    }
    v9 = ((*(_DWORD *)(a3 + 308) + 7) & 0xFFFFFFF8) + 16;
  }
  v12 = a2[46];
  if ( (v12 & 4) != 0 )
    v9 += ((v11 + 15) & 0xFFFFFFF8) + 16;
  v13 = a2[44];
  if ( (v13 & 8) != 0 )
    v9 += ((v11 + 11) & 0xFFFFFFF8) + 16;
  if ( (v13 & 0x40) != 0 )
    v9 += ((v11 + 7) & 0xFFFFFFF8) + 16;
  v14 = v9 + 24;
  v15 = -1;
  if ( (v13 & 0x20) == 0 )
    v14 = v9;
  v16 = v14 + 24;
  if ( (v10 & 0x40) == 0 )
    v16 = v14;
  v17 = v16 + 24;
  if ( (v13 & 0x10) == 0 )
    v17 = v16;
  v18 = v17 + 24;
  if ( (v10 & 0x20) == 0 )
    v18 = v17;
  v19 = v18 + 24;
  if ( v10 < 0x80u )
    v19 = v18;
  v20 = v19;
  if ( (v12 & 1) != 0 )
  {
    if ( !a3 )
      goto LABEL_28;
    if ( FwpsNetBufferListRetrieveContext0(*(NET_BUFFER_LIST **)(a3 + 8), 5uLL, 0, 0, &context) == -1073741275 )
    {
      v23 = 0;
    }
    else
    {
      if ( AleCalculateRedirectRecordsBufferSize(context, &v31) )
        return 3221225473LL;
      v23 = v31;
      if ( v31 > 0xFFFFFFFF )
        return 3221225473LL;
    }
    if ( (unsigned __int64)((v23 + 7) & 0xFFFFFFF8) + 16 < v23 )
      return 3221225621LL;
    v24 = v23 + 7;
    v25 = ((v23 + 7) & 0xFFFFFFF8) + v19 + 16;
    v26 = v25 < v19;
    if ( v25 < v19 )
      return v26 ? 0xC0000095 : 0;
    v20 = (v24 & 0xFFFFFFF8) + v19 + 16;
  }
  v21 = v20;
  if ( (a2[46] & 2) == 0 )
  {
LABEL_20:
    *a4 = v20;
    return 0LL;
  }
  if ( !a3 )
  {
LABEL_28:
    *a4 = -1;
    return 0LL;
  }
  v27 = FwpsNetBufferListRetrieveContext0(*(NET_BUFFER_LIST **)(a3 + 8), 5uLL, 0, 0, &context);
  if ( v27 == -1073741275 )
    goto LABEL_42;
  if ( !v27 && *(_QWORD *)(context + 336) <= 0xFFFFFFFFuLL )
  {
    v6 = *(_DWORD *)(context + 336);
LABEL_42:
    if ( (unsigned __int64)((v6 + 7) & 0xFFFFFFF8) + 16 >= v6 )
    {
      v28 = ((v6 + 7) & 0xFFFFFFF8) + v20 + 16;
      v29 = v20;
      if ( v28 >= v20 )
        v15 = ((v6 + 7) & 0xFFFFFFF8) + v20 + 16;
      v20 = v15;
      if ( v28 >= v21 )
        goto LABEL_20;
      v26 = v28 < v29;
      return v26 ? 0xC0000095 : 0;
    }
    return 3221225621LL;
  }
  return 3221225473LL;
}
