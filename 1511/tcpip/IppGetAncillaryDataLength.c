/*
 * XREFs of IppGetAncillaryDataLength @ 0x1C003287C
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C0031AF0 (IpNlpSetSessionInfo.c)
 *     IppInternalQueryAncillaryData @ 0x1C00772A4 (IppInternalQueryAncillaryData.c)
 *     Ipv4pHandleEchoRequest @ 0x1C0172AC4 (Ipv4pHandleEchoRequest.c)
 * Callees:
 *     AleCalculateRedirectRecordsBufferSize @ 0x1C013AE34 (AleCalculateRedirectRecordsBufferSize.c)
 */

__int64 __fastcall IppGetAncillaryDataLength(__int64 a1, _BYTE *a2, __int64 a3, unsigned int *a4)
{
  unsigned int v4; // esi
  char v7; // r8
  unsigned int v9; // ebx
  int v10; // r9d
  char v11; // dl
  char v12; // cl
  unsigned int v14; // eax
  NTSTATUS v15; // eax
  UINT64 context; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int64 v17; // [rsp+68h] [rbp+10h] BYREF

  v4 = 0;
  v7 = a2[45];
  v9 = 0;
  v10 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL);
  if ( (v7 & 4) != 0 )
  {
    if ( !a3 )
      goto LABEL_23;
    v9 = (((*(_DWORD *)(a3 + 308) + 7) & 0xFFFFFFF8) + 16) & 0xFFFFFFF8;
  }
  v11 = a2[46];
  if ( (v11 & 4) != 0 )
    v9 += (((v10 + 15) & 0xFFFFFFF8) + 16) & 0xFFFFFFF8;
  v12 = a2[44];
  if ( (v12 & 8) != 0 )
    v9 += (((v10 + 11) & 0xFFFFFFF8) + 16) & 0xFFFFFFF8;
  if ( (v12 & 0x40) != 0 )
    v9 += (((v10 + 7) & 0xFFFFFFF8) + 16) & 0xFFFFFFF8;
  if ( (v12 & 0x20) != 0 )
    v9 += 24;
  if ( (v7 & 0x40) != 0 )
    v9 += 24;
  if ( (v12 & 0x10) != 0 )
    v9 += 24;
  if ( (v7 & 0x20) != 0 )
    v9 += 24;
  if ( v7 < 0 )
    v9 += 24;
  if ( (v11 & 1) != 0 )
  {
    if ( !a3 )
      goto LABEL_23;
    if ( FwpsNetBufferListRetrieveContext0(*(NET_BUFFER_LIST **)(a3 + 8), 5uLL, 0, 0, &context) == -1073741275 )
    {
      v14 = 0;
    }
    else
    {
      if ( AleCalculateRedirectRecordsBufferSize(context, &v17) )
        return 3221225473LL;
      v14 = v17;
      if ( v17 > 0xFFFFFFFF )
        return 3221225473LL;
    }
    if ( ((((v14 + 7) & 0xFFFFFFF8) + 16LL) & 0xFFFFFFFFFFFFFFF8uLL) < v14
      || v9 + ((((v14 + 7) & 0xFFFFFFF8) + 16) & 0xFFFFFFF8) < v9 )
    {
      return 3221225621LL;
    }
    v9 += (((v14 + 7) & 0xFFFFFFF8) + 16) & 0xFFFFFFF8;
  }
  if ( (a2[46] & 2) == 0 )
  {
LABEL_20:
    *a4 = v9;
    return 0LL;
  }
  if ( !a3 )
  {
LABEL_23:
    *a4 = -1;
    return 0LL;
  }
  v15 = FwpsNetBufferListRetrieveContext0(*(NET_BUFFER_LIST **)(a3 + 8), 5uLL, 0, 0, &context);
  if ( v15 == -1073741275 )
  {
LABEL_40:
    if ( ((((v4 + 7) & 0xFFFFFFF8) + 16LL) & 0xFFFFFFFFFFFFFFF8uLL) >= v4
      && v9 + ((((v4 + 7) & 0xFFFFFFF8) + 16) & 0xFFFFFFF8) >= v9 )
    {
      v9 += (((v4 + 7) & 0xFFFFFFF8) + 16) & 0xFFFFFFF8;
      goto LABEL_20;
    }
    return 3221225621LL;
  }
  if ( !v15 && *(_QWORD *)(context + 336) <= 0xFFFFFFFFuLL )
  {
    v4 = *(_DWORD *)(context + 336);
    goto LABEL_40;
  }
  return 3221225473LL;
}
